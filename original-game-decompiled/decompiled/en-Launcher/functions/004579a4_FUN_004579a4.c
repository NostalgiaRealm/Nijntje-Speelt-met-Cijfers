
/* ==== FUN_004579a4 @ 004579a4 ==== 
 * signature: int __register FUN_004579a4(int param_1)
 * body: 004579a4-004579f6
 */

int FUN_004579a4(int param_1)

{
  DWORD DVar1;
  int iVar2;
  undefined4 extraout_ECX;
  
  DVar1 = GetTickCount();
  FUN_00457b34(param_1,DVar1);
  iVar2 = FUN_00405144(0,1,extraout_ECX,*(int *)(param_1 + 0x20));
  return DVar1 + iVar2;
}


