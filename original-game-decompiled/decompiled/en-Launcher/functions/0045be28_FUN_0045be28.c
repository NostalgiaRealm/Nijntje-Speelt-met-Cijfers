
/* ==== FUN_0045be28 @ 0045be28 ==== 
 * signature: undefined4 __register FUN_0045be28(int param_1, undefined4 * param_2)
 * body: 0045be28-0045bf1e
 */

undefined4 FUN_0045be28(int param_1,undefined4 *param_2)

{
  int iVar1;
  ushort *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  ushort local_2c;
  int local_28;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  int local_10;
  
  iVar1 = *(int *)(param_1 + 0x1bc);
  uVar5 = *(undefined4 *)(param_1 + 0x19c);
  if (((*(int *)(param_1 + 0x114) == 0) || (*(int *)(iVar1 + 0x28) != 0)) ||
     (iVar4 = FUN_0045b8ec(param_1), iVar4 != 0)) {
    local_20 = **(undefined4 **)(param_1 + 0x18);
    local_1c = (*(undefined4 **)(param_1 + 0x18))[1];
    uVar7 = *(uint *)(iVar1 + 0xc);
    iVar4 = *(int *)(iVar1 + 0x10);
    local_10 = param_1;
    for (local_28 = 0; local_28 < *(int *)(param_1 + 0x164); local_28 = local_28 + 1) {
      puVar2 = (ushort *)*param_2;
      if ((iVar4 < 1) &&
         (iVar6 = FUN_0045c7f4(&local_20,uVar7,iVar4,1), iVar4 = local_14, uVar7 = local_18,
         iVar6 == 0)) {
        return 0;
      }
      iVar4 = iVar4 + -1;
      if (((int)uVar7 >> ((byte)iVar4 & 0x1f) & 1U) != 0) {
        local_2c = (ushort)(1 << ((byte)uVar5 & 0x1f));
        *puVar2 = *puVar2 | local_2c;
      }
      param_2 = param_2 + 1;
    }
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    *puVar3 = local_20;
    puVar3[1] = local_1c;
    *(uint *)(iVar1 + 0xc) = uVar7;
    *(int *)(iVar1 + 0x10) = iVar4;
    *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + -1;
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}


