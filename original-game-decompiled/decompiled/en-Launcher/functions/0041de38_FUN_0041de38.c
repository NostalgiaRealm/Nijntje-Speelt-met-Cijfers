
/* ==== FUN_0041de38 @ 0041de38 ==== 
 * signature: undefined __register FUN_0041de38(int param_1, int param_2)
 * body: 0041de38-0041de62
 */

void FUN_0041de38(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (param_2 != iVar1) {
    if (iVar1 != 0) {
      FUN_0041e000(iVar1,param_1);
    }
    *(int *)(param_1 + 0x10) = param_2;
    if (param_2 != 0) {
      FUN_0041dff4(param_2,param_1);
    }
  }
  return;
}


