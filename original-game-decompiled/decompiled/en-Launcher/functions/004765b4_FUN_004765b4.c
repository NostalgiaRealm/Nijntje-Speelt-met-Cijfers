
/* ==== FUN_004765b4 @ 004765b4 ==== 
 * signature: undefined __register FUN_004765b4(undefined4 param_1, uint * param_2, uint * param_3, char param_4)
 * body: 004765b4-00476815
 */

void FUN_004765b4(undefined4 param_1,uint *param_2,uint *param_3,char param_4)

{
  char cVar1;
  int iVar2;
  LPCSTR pCVar3;
  UINT UVar4;
  undefined4 extraout_ECX;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_68;
  code *pcStack_64;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  code *pcStack_58;
  undefined4 uStack_50;
  code *pcStack_4c;
  undefined1 *puStack_48;
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c;
  UINT local_28;
  undefined *local_24;
  int *local_20;
  char local_19;
  uint *local_18;
  undefined1 local_11;
  uint *local_10;
  uint *local_c;
  undefined4 local_8;
  
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_18 = (uint *)0x0;
  local_24 = (undefined *)0x0;
  puStack_48 = (undefined1 *)0x4765e2;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404678((int)param_2);
  puStack_48 = (undefined1 *)0x4765ea;
  FUN_00404678((int)local_10);
  pcStack_4c = thunk_FUN_00403bcc;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  pcStack_58 = (code *)0x4765ff;
  puStack_48 = &stack0xfffffffc;
  local_28 = SetErrorMode(1);
  pcStack_58 = thunk_FUN_00403bcc;
  uStack_5c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_5c;
  local_11 = 0;
  local_20 = (int *)0x0;
  pcStack_64 = thunk_FUN_00403bcc;
  uStack_68 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_68;
  puStack_60 = &stack0xfffffffc;
  if (param_4 != '\0') {
    puStack_60 = &stack0xfffffffc;
    local_20 = (int *)FUN_00403448((int *)&PTR_FUN_00415a88,'\x01',extraout_ECX);
    iVar5 = 0x5a;
    do {
      FUN_004043b0(&local_2c,iVar5);
      FUN_00404490(&local_2c,(undefined4 *)&DAT_004768ac);
      (**(code **)(*local_20 + 0x38))(local_20,local_2c);
      iVar5 = iVar5 + -1;
    } while ((char)iVar5 != '@');
    iVar5 = 0;
    while (iVar2 = (**(code **)(*local_20 + 0x14))(), iVar5 < iVar2) {
      (**(code **)(*local_20 + 0xc))(local_20,iVar5,&local_24);
      pCVar3 = FUN_00404688(local_24);
      UVar4 = GetDriveTypeA(pCVar3);
      if (UVar4 == 1) {
        (**(code **)(*local_20 + 0x48))(local_20,iVar5);
      }
      else {
        if (UVar4 == 3) {
          (**(code **)(*local_20 + 0x70))(local_20,iVar5,0);
        }
        iVar5 = iVar5 + 1;
      }
    }
    for (iVar5 = 0; iVar2 = (**(code **)(*local_20 + 0x14))(), iVar5 < iVar2; iVar5 = iVar5 + 1) {
      (**(code **)(*local_20 + 0xc))(local_20,iVar5,&local_24);
      pCVar3 = FUN_00404688(local_24);
      UVar4 = GetDriveTypeA(pCVar3);
      if (UVar4 == 2) {
        (**(code **)(*local_20 + 0x70))(local_20,iVar5,0);
      }
    }
    for (iVar5 = 0; iVar2 = (**(code **)(*local_20 + 0x14))(), iVar5 < iVar2; iVar5 = iVar5 + 1) {
      (**(code **)(*local_20 + 0xc))(local_20,iVar5,&local_24);
      pCVar3 = FUN_00404688(local_24);
      UVar4 = GetDriveTypeA(pCVar3);
      if (UVar4 == 5) {
        (**(code **)(*local_20 + 0x70))(local_20,iVar5,0);
      }
    }
  }
  FUN_004084a8((int)local_c,&local_30);
  FUN_00404260((int *)&local_c,local_30);
  FUN_00408258((byte *)local_c,&local_34);
  FUN_00404260((int *)&local_c,local_34);
  do {
    if (local_20 == (int *)0x0) {
      local_19 = '\0';
      cVar1 = FUN_00476c88(local_8,&local_18);
      cVar1 = cVar1 == '\0';
      if (!(bool)cVar1) {
        FUN_004045d4(local_18,local_c);
        local_19 = cVar1;
      }
    }
    else {
      local_19 = '\0';
      iVar5 = (**(code **)(*local_20 + 0x14))();
      if (-1 < iVar5 + -1) {
        iVar2 = 0;
        do {
          (**(code **)(*local_20 + 0xc))(local_20,iVar2,&local_38);
          cVar1 = FUN_00476c88(local_8,&local_18);
          cVar1 = cVar1 == '\0';
          if ((!(bool)cVar1) && (FUN_004045d4(local_18,local_c), local_19 = cVar1, cVar1 != '\0'))
          break;
          iVar2 = iVar2 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
    if (local_19 != '\0') {
      local_11 = 1;
      FUN_00403cb0();
      puStack_60 = (undefined1 *)0x4767ec;
      FUN_00403cb0();
      FUN_00476856();
      return;
    }
    iVar5 = FUN_0042ba94(local_10,4,0xc,0);
    if (iVar5 == 2) {
      FUN_00403cb0();
      puStack_60 = (undefined1 *)0x476814;
      FUN_00403cb0();
      FUN_00476856();
      return;
    }
  } while( true );
}


