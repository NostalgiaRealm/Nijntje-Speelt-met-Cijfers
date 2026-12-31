
/* ==== FUN_0043dee4 @ 0043dee4 ==== 
 * signature: undefined1 __register FUN_0043dee4(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0043dee4-0043e012
 */

undefined1 FUN_0043dee4(int *param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  bool bVar2;
  undefined1 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_54;
  code *pcStack_50;
  code *pcStack_4c;
  int local_3c;
  int local_38;
  int local_2c;
  int local_28;
  int local_1c;
  int local_18;
  undefined1 local_11;
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  
  local_11 = 1;
  pcStack_4c = (code *)0x43df02;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  bVar2 = FUN_0043d6e4((int)param_1);
  if ((bVar2) && (*(char *)((int)local_8 + 0x5b) != '\x05')) {
    if ((*(byte *)(local_8 + 7) & 0x10) != 0) {
      pcStack_4c = (code *)0x43df28;
      iVar4 = FUN_0043a13c((int)local_8);
      if (iVar4 < 1) {
        return local_11;
      }
    }
    pcStack_4c = (code *)0x43df3e;
    (**(code **)(*local_8 + 0xb4))(local_8,&local_2c);
    pcStack_4c = (code *)0x43df49;
    (**(code **)(*local_8 + 0x44))(local_8,&local_3c);
    pcStack_4c = (code *)0x43df57;
    (**(code **)(*local_8 + 0x8c))(local_8,&local_3c);
    pcStack_4c = (code *)0x43df5f;
    FUN_00439ca4((int)local_8);
    pcStack_50 = thunk_FUN_00403bcc;
    uStack_54 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_54;
    pcStack_4c = (code *)&stack0xfffffffc;
    iVar4 = FUN_0043a13c((int)local_8);
    if (-1 < iVar4 + -1) {
      local_18 = 0;
      do {
        piVar5 = (int *)FUN_0043a100((int)local_8,local_18);
        if ((*(char *)((int)piVar5 + 0x57) != '\0') ||
           (((*(byte *)(piVar5 + 7) & 0x10) != 0 && ((*(byte *)((int)piVar5 + 0x51) & 4) == 0)))) {
          bVar1 = *(byte *)((int)local_8 + 0x5b);
          if ((bVar1 == 0) || ((byte)(bVar1 - 3) < 2)) {
            iVar6 = local_2c - local_3c;
          }
          else {
            iVar6 = 0;
          }
          if (bVar1 < 3) {
            local_1c = local_28 - local_38;
          }
          else {
            local_1c = 0;
          }
          (**(code **)(*piVar5 + 0x84))
                    (piVar5,piVar5[0x10] - iVar6,piVar5[0x11] - local_1c,piVar5[0x13],piVar5[0x12]);
        }
        local_18 = local_18 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    *in_FS_OFFSET = uStack_54;
    pcStack_4c = FUN_0043e01a;
    *(ushort *)(local_8 + 0x15) = *(ushort *)(local_8 + 0x15) & 0xffef;
    pcStack_50 = (code *)0x43e012;
    uVar3 = FUN_00439cac((int)local_8);
    return uVar3;
  }
  return local_11;
}


