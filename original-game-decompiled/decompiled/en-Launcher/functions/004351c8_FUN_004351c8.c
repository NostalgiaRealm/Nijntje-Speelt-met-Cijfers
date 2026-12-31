
/* ==== FUN_004351c8 @ 004351c8 ==== 
 * signature: undefined __register FUN_004351c8(char param_1)
 * body: 004351c8-00435421;0043549b-0043549f
 */

void FUN_004351c8(char param_1)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined3 extraout_var;
  int *piVar4;
  uint uVar5;
  undefined4 extraout_ECX;
  int *piVar7;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  int local_e;
  int local_a;
  undefined3 uVar6;
  
  puStack_18 = &stack0xfffffffc;
  pcStack_24 = (code *)&stack0xfffffffc;
  piVar7 = (int *)0x0;
  if ((DAT_00484b60 == (int *)0x0) || ((char)DAT_00484b60[0xc] != '\0')) {
    return;
  }
  pcStack_1c = thunk_FUN_00403bcc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  DAT_00484b8c = DAT_00484b60;
  pcStack_28 = thunk_FUN_00403bcc;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  *(undefined1 *)(DAT_00484b60 + 0xc) = 1;
  *(char *)(DAT_00484b60 + 7) = param_1;
  FUN_00434094(DAT_00484b60,DAT_00484b68);
  if (DAT_00484b7c == '\x02') {
    piVar7 = (int *)FUN_00403628(DAT_00484b60,(int)&PTR_FUN_00431df4);
    (**(code **)(*piVar7 + 0x34))();
    *(bool *)(piVar7 + 0x1b) = piVar7[1] == 0;
  }
  if (DAT_00484b60[1] == 0) {
LAB_0043529f:
    local_e = DAT_00484b60[3];
    local_a = DAT_00484b60[4];
  }
  else {
    uVar3 = FUN_00403604((int *)DAT_00484b60[1],(int)&PTR_FUN_00432b24);
    if ((char)uVar3 == '\0') goto LAB_0043529f;
    local_e = DAT_00484b60[5];
    local_a = DAT_00484b60[6];
  }
  cVar1 = FUN_00435154();
  if (cVar1 != '\0') {
    if ((DAT_00484b7c == '\x02') && ((char)piVar7[0x1b] != '\0')) {
LAB_004352de:
      if (param_1 != '\0') {
        cVar1 = '\x01';
        goto LAB_004352ea;
      }
    }
    else if (DAT_00484b7c != '\0') {
      bVar2 = FUN_00434a80(CONCAT31(extraout_var,1));
      if (bVar2) goto LAB_004352de;
    }
  }
  cVar1 = '\0';
LAB_004352ea:
  if (DAT_00484b7c == '\x02') {
    if ((cVar1 != '\0') && ((char)piVar7[0x1b] != '\0')) {
      piVar4 = FUN_0044d56c((int *)piVar7[0xe]);
      if ((piVar4 != (int *)0x0) && (piVar4[0x88] == piVar7[0xe])) {
        FUN_004511d8(piVar4,(int *)0x0,extraout_ECX);
      }
      FUN_00437dd8(DAT_00484b5c,0xb03a,0,DAT_00484b60);
    }
  }
  else if (DAT_00484b80 == 0) {
    SetCursor(DAT_00484b74);
  }
  else {
    FUN_0043ef24(DAT_00484b80);
  }
  DAT_00484b5c = 0;
  DAT_00484b60 = (int *)0x0;
  if ((DAT_00484b8c != (int *)0x0) && (DAT_00484b8c[1] != 0)) {
    uVar6 = (undefined3)((uint)DAT_00484b8c >> 8);
    uVar5 = CONCAT31(uVar6,3);
    if (cVar1 == '\0') {
      uVar5 = CONCAT31(uVar6,4);
      DAT_00484b8c[3] = 0;
      DAT_00484b8c[4] = 0;
      local_e = 0;
      local_a = 0;
    }
    FUN_0043494c((HWND)DAT_00484b8c[2],uVar5,DAT_00484b8c,DAT_00484b8c + 3,DAT_00484b8c[1]);
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_00435429;
  pcStack_28 = (code *)0x4353e5;
  FUN_00403478(DAT_00484b88);
  DAT_00484b88 = (int *)0x0;
  if (DAT_00484b8c != (int *)0x0) {
    *(undefined1 *)(DAT_00484b8c + 0xc) = 0;
    pcStack_28 = (code *)local_a;
    uStack_2c = CONCAT31((int3)((uint)local_a >> 8),cVar1);
    (**(code **)*DAT_00484b8c)(DAT_00484b8c,DAT_00484b8c[1],local_e);
  }
  DAT_00484b60 = (int *)0x0;
  return;
}


