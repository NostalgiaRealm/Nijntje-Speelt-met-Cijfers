
/* ==== FUN_0043cbe4 @ 0043cbe4 ==== 
 * signature: undefined __register FUN_0043cbe4(int * param_1, int param_2)
 * body: 0043cbe4-0043ccc4
 */

void FUN_0043cbe4(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  uint uVar5;
  undefined4 uVar6;
  
  *(undefined4 *)(param_2 + 0xc) = 1;
  FUN_0043e454(param_1,*(short *)(param_2 + 4));
  bVar1 = FUN_0043cb50(param_1,param_2,extraout_ECX);
  if (bVar1) {
    return;
  }
  if ((*(byte *)(param_1 + 7) & 0x10) != 0) goto LAB_0043ccbc;
  iVar2 = FUN_00437dd8((int)param_1,0xb02e,(uint)*(ushort *)(param_2 + 4),param_1);
  if (iVar2 != 0) {
    return;
  }
  uVar5 = 0;
  uVar3 = (uint)*(ushort *)(param_2 + 4);
  if (uVar3 < 0x1c) {
    if ((uVar3 == 0x1b) || (uVar3 == 3)) {
LAB_0043cc6c:
      uVar5 = 4;
    }
    else if (uVar3 == 9) {
      uVar5 = 2;
    }
    else if (uVar3 == 0xd) goto LAB_0043cc6c;
  }
  else if (uVar3 - 0x25 < 4) {
    uVar5 = 1;
  }
  else if (uVar3 == 0x2b) goto LAB_0043cc6c;
  if (((uVar5 != 0) &&
      (iVar2 = FUN_00437dd8((int)param_1,0xb01e,(uint)*(ushort *)(param_2 + 4),0), iVar2 == 0)) &&
     (uVar3 = FUN_00437dd8((int)param_1,0x87,0,0), (uVar3 & uVar5) == 0)) {
    uVar6 = *(undefined4 *)(param_2 + 8);
    piVar4 = FUN_0044d56c(param_1);
    iVar2 = FUN_00437dd8((int)piVar4,0xb005,(uint)*(ushort *)(param_2 + 4),uVar6);
    if (iVar2 != 0) {
      return;
    }
  }
LAB_0043ccbc:
  *(undefined4 *)(param_2 + 0xc) = 0;
  return;
}


