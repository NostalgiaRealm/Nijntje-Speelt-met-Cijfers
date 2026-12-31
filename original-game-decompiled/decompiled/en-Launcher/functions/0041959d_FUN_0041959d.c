
/* ==== FUN_0041959d @ 0041959d ==== 
 * signature: undefined __register FUN_0041959d(int * param_1, char param_2)
 * body: 0041959d-0041959f
 */

void FUN_0041959d(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[7]) {
    if (param_2 != '\0') {
      (**(code **)(*param_1 + 0x90))();
    }
    *(char *)(param_1 + 7) = param_2;
  }
  return;
}


