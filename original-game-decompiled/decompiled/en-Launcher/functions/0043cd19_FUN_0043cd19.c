
/* ==== FUN_0043cd19 @ 0043cd19 ==== 
 * signature: undefined __register FUN_0043cd19(int * param_1, int param_2)
 * body: 0043cd19-0043cd67
 */

void FUN_0043cd19(int *param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  if ((*(byte *)(param_1 + 7) & 0x10) == 0) {
    *(undefined4 *)(param_2 + 0xc) = 1;
    uVar1 = FUN_00437dd8((int)param_1,0x87,0,0);
    if ((uVar1 & 0x80) == 0) {
      uVar4 = *(undefined4 *)(param_2 + 8);
      piVar2 = FUN_0044d56c(param_1);
      iVar3 = FUN_00437dd8((int)piVar2,0xb006,(uint)*(ushort *)(param_2 + 4),uVar4);
      if (iVar3 != 0) {
        return;
      }
    }
    *(undefined4 *)(param_2 + 0xc) = 0;
  }
  return;
}


