
/* ==== FUN_0041e03e @ 0041e03e ==== 
 * signature: undefined __register FUN_0041e03e(int param_1, int param_2, undefined4 param_3)
 * body: 0041e03e-0041e03f
 */

void FUN_0041e03e(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  iVar1 = *(int *)(param_1 + 0x30);
  if (param_2 != iVar1) {
    if (iVar1 != 0) {
      FUN_0041d874(iVar1,param_1);
      param_3 = extraout_ECX;
    }
    *(int *)(param_1 + 0x30) = param_2;
    if (param_2 != 0) {
      FUN_0041d644(param_2,param_1,param_3);
    }
  }
  return;
}


