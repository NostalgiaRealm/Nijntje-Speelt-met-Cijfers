
/* ==== FUN_00419dd5 @ 00419dd5 ==== 
 * signature: undefined __register FUN_00419dd5(int * param_1, int param_2)
 * body: 00419dd5-00419dd7
 */

void FUN_00419dd5(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1[3];
  FUN_00419db0(param_1,param_2);
  param_1[2] = param_2;
  if (param_2 < iVar1) {
    (**(code **)(*param_1 + 0x14))(param_1,0,2);
  }
  return;
}


