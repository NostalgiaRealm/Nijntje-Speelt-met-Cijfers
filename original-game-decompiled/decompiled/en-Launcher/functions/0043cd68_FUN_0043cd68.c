
/* ==== FUN_0043cd68 @ 0043cd68 ==== 
 * signature: undefined __register FUN_0043cd68(int * param_1, int param_2, undefined4 param_3)
 * body: 0043cd68-0043cdc1
 */

void FUN_0043cd68(int *param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  *(undefined4 *)(param_2 + 0xc) = 1;
  bVar1 = FUN_0043cb50(param_1,param_2,param_3);
  if (bVar1) {
    return;
  }
  if ((*(byte *)(param_1 + 7) & 0x10) == 0) {
    iVar2 = FUN_00437dd8((int)param_1,0xb02e,(uint)*(ushort *)(param_2 + 4),param_1);
    if (iVar2 != 0) {
      return;
    }
    uVar4 = *(undefined4 *)(param_2 + 8);
    piVar3 = FUN_0044d56c(param_1);
    iVar2 = FUN_00437dd8((int)piVar3,0xb005,(uint)*(ushort *)(param_2 + 4),uVar4);
    if (iVar2 != 0) {
      return;
    }
  }
  *(undefined4 *)(param_2 + 0xc) = 0;
  return;
}


