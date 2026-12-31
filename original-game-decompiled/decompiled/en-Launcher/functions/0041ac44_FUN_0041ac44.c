
/* ==== FUN_0041ac44 @ 0041ac44 ==== 
 * signature: undefined __register FUN_0041ac44(int param_1)
 * body: 0041ac44-0041ac64
 */

void FUN_0041ac44(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  iVar1 = FUN_0041ad38(param_1);
  FUN_00419670(*(int **)(param_1 + 4),iVar1 >> 0x1f,extraout_ECX,iVar1,iVar1 >> 0x1f);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}


