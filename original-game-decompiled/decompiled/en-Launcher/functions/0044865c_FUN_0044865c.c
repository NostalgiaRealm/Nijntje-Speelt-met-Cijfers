
/* ==== FUN_0044865c @ 0044865c ==== 
 * signature: undefined __register FUN_0044865c(int * param_1, short param_2)
 * body: 0044865c-0044866d
 */

void FUN_0044865c(int *param_1,short param_2)

{
  if (param_2 != (short)param_1[0x18]) {
    *(short *)(param_1 + 0x18) = param_2;
    (**(code **)(*param_1 + 0x3c))(param_1,1);
  }
  return;
}


