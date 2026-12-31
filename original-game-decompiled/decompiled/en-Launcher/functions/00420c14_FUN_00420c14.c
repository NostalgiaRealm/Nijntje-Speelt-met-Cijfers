
/* ==== FUN_00420c14 @ 00420c14 ==== 
 * signature: int __register FUN_00420c14(int param_1)
 * body: 00420c14-00420c2d
 */

int FUN_00420c14(int param_1)

{
  int nNumber;
  int iVar1;
  int nNumerator;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  nNumerator = 0x48;
  nNumber = FUN_00420b70(param_1);
  iVar1 = MulDiv(nNumber,nNumerator,iVar1);
  return -iVar1;
}


