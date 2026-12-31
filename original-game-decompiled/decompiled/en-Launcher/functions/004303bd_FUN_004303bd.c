
/* ==== FUN_004303bd @ 004303bd ==== 
 * signature: undefined __register FUN_004303bd(int * param_1, char param_2)
 * body: 004303bd-004303d9
 */

void FUN_004303bd(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x5b]) {
    *(char *)(param_1 + 0x5b) = param_2;
    (**(code **)(*param_1 + 0x7c))();
  }
  return;
}


