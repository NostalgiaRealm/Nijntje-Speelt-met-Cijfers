
/* ==== FUN_004195a0 @ 004195a0 ==== 
 * signature: undefined __register FUN_004195a0(int * param_1, char param_2)
 * body: 004195a0-004195be
 */

void FUN_004195a0(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[7]) {
    if (param_2 != '\0') {
      (**(code **)(*param_1 + 0x90))();
    }
    *(char *)(param_1 + 7) = param_2;
  }
  return;
}


