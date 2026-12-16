#include <stdio.h>

typedef struct {
    int id;
    int raw_value;
    int min_seen;
    int max_seen;
    int (*alert)(int value);
}sensor_t;

int alert_temperature(int value){
    printf("The level is anormal, must be between 0 and 100. It on: %d", value);
    return 0;
}

void sensor_update(sensor_t *s, int new_val){
    if (s == NULL) return;
    s->raw_value = new_val;

    if (new_val < s->min_seen){
        s->min_seen = new_val;
    }
    if(new_val > s->max_seen){
        s->max_seen = new_val;
    }

    if ((new_val > 100 || new_val < 0) && s->alert != NULL) s->alert(new_val);

    return;
}

void sensor_reset(sensor_t *s, int id, int initial_val){
    if (s == NULL) return;
    s->id = id;
    s->raw_value = initial_val;
    s->min_seen = initial_val;
    s->max_seen = initial_val;
    s->alert = NULL;
    return;
}

void print_sensor(sensor_t *s){
    if (s == NULL) return;
    printf("[Sensor ID: %d] Atual: %d | Min: %d | Max: %d\n", 
           s->id, s->raw_value, s->min_seen, s->max_seen);
}

int main(void){
    sensor_t sens;
    sensor_reset(&sens, 0, 1);
    sens.alert = alert_temperature;

    print_sensor(&sens);

    sensor_update(&sens, 30);
    print_sensor(&sens);

    sensor_update(&sens, -5);
    print_sensor(&sens);

    sensor_update(&sens, 5);
    print_sensor(&sens);

    sensor_update(&sens, 111);
    print_sensor(&sens);


    return 0;
}

