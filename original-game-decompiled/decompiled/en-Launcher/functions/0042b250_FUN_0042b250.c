
/* ==== FUN_0042b250 @ 0042b250 ==== 
 * signature: undefined __register FUN_0042b250(int param_1, int * param_2)
 * body: 0042b250-0042b400
 */

void FUN_0042b250(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  int *piVar6;
  code *pcStack_90;
  code *pcStack_8c;
  undefined1 *puStack_88;
  int local_78;
  int local_74;
  int local_70;
  undefined1 local_6c;
  int local_68;
  undefined1 local_64;
  undefined *local_60;
  undefined1 local_5c;
  int local_58;
  undefined1 local_54;
  int local_50;
  undefined1 local_4c;
  undefined *local_48;
  undefined1 local_44;
  int local_40;
  undefined1 local_3c;
  undefined *local_38;
  undefined1 local_34;
  undefined *local_30;
  undefined1 local_2c;
  int local_28;
  undefined1 local_24;
  int local_20;
  code *local_1c;
  code *local_18;
  undefined4 *local_14;
  undefined *local_10;
  int local_c;
  int *local_8;
  
  puStack_88 = &stack0xfffffffc;
  local_74 = 0;
  local_78 = 0;
  local_20 = 0;
  local_18 = (code *)0x0;
  local_1c = (code *)0x0;
  local_14 = (undefined4 *)0x0;
  local_c = 0;
  local_10 = (undefined *)0x0;
  pcStack_8c = thunk_FUN_00403bcc;
  pcStack_90 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_90;
  local_8 = param_2;
  FUN_00404878(0x2d,0x1b,(int *)&local_14);
  FUN_004044d4(&local_c,local_14,(undefined4 *)&DAT_0042b418);
  iVar1 = FUN_0041db98(param_1);
  if (-1 < iVar1 + -1) {
    iVar5 = 0;
    do {
      piVar2 = (int *)FUN_0041db6c(param_1,iVar5);
      uVar3 = FUN_00403604(piVar2,(int)&PTR_FUN_0042f938);
      if ((char)uVar3 != '\0') {
        iVar4 = FUN_0041db6c(param_1,iVar5);
        FUN_00436c30(iVar4,(int *)&local_18);
        FUN_00404878(0x20,3,(int *)&local_1c);
        pcStack_90 = local_1c;
        FUN_00404548((int *)&local_10,3);
      }
      iVar5 = iVar5 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  piVar2 = &local_20;
  FUN_0040d588(local_10,&DAT_0042b428,0,piVar2,1);
  FUN_00404260((int *)&local_10,local_20);
  local_70 = local_c;
  local_6c = 0xb;
  piVar6 = local_8;
  FUN_00436c30(param_1,&local_74);
  local_68 = local_74;
  local_64 = 0xb;
  local_60 = &DAT_0042b418;
  local_5c = 0xb;
  local_58 = local_c;
  local_54 = 0xb;
  FUN_00436c30(*(int *)(param_1 + 0x2f8),&local_78);
  local_50 = local_78;
  local_4c = 0xb;
  local_48 = &DAT_0042b418;
  local_44 = 0xb;
  local_40 = local_c;
  local_3c = 0xb;
  local_38 = local_10;
  local_34 = 0xb;
  local_30 = &DAT_0042b418;
  local_2c = 0xb;
  local_28 = local_c;
  local_24 = 0xb;
  FUN_004096c4((byte *)"%s%s%s%s%s%s%s%s%s%s",&local_70,9,piVar6);
  *in_FS_OFFSET = piVar2;
  pcStack_90 = FUN_0042b408;
  FUN_004041ec(&local_78,2);
  FUN_004041ec(&local_20,2);
  FUN_004041c8((int *)&local_18);
  FUN_004041ec((int *)&local_14,3);
  return;
}


