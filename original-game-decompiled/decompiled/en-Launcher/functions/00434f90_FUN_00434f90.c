
/* ==== FUN_00434f90 @ 00434f90 ==== 
 * signature: undefined __register FUN_00434f90(int * param_1, char param_2, undefined4 param_3)
 * body: 00434f90-00435134
 */

void FUN_00434f90(int *param_1,char param_2,undefined4 param_3)

{
  undefined4 uVar1;
  HWND hWnd;
  int *piVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  byte bVar4;
  LPRECT lpRect;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  int local_24 [2];
  int local_1c;
  int local_18;
  tagPOINT local_14;
  int *local_c;
  undefined4 local_8;
  
  bVar4 = 0;
  puStack_34 = &stack0xfffffffc;
  pcStack_38 = thunk_FUN_00403918;
  uStack_3c = *in_FS_OFFSET;
  DAT_00484b5c = param_1;
  *in_FS_OFFSET = &uStack_3c;
  local_c = (int *)0x0;
  DAT_00484b64 = 0;
  local_8 = param_3;
  if (*(char *)((int)param_1 + 0x9b) == '\0') {
    puStack_34 = &stack0xfffffffc;
    FUN_00403674(param_1,&local_c,param_3);
    if (DAT_00484b5c == (int *)0x0) {
      *in_FS_OFFSET = uStack_3c;
      FUN_0043514b();
      return;
    }
    if (local_c == (int *)0x0) {
      local_c = (int *)FUN_0043423c((int *)&PTR_FUN_00431d64,'\x01',(int)param_1);
      DAT_00484b64 = 1;
    }
    goto LAB_0043511e;
  }
  FUN_00403674(param_1,&local_c,param_3);
  if (DAT_00484b5c == (int *)0x0) {
    *in_FS_OFFSET = uStack_3c;
    FUN_0043514b();
    return;
  }
  if (local_c == (int *)0x0) {
    local_c = FUN_00434354((int *)&PTR_FUN_00431eb8,'\x01',(int)param_1);
    DAT_00484b64 = 1;
  }
  piVar2 = (int *)local_c[0xe];
  uVar1 = FUN_00403604(piVar2,(int)FUN_00433074);
  if ((char)uVar1 == '\0') {
    piVar2 = (int *)local_c[0xe];
    if (piVar2[0xc] == 0) {
      uVar1 = FUN_00403604(piVar2,(int)FUN_00433074);
      if ((char)uVar1 != '\0') goto LAB_004350bd;
      GetCursorPos(&local_14);
      local_c[0x11] = local_14.x;
      local_c[0x12] = local_14.y;
    }
    else {
LAB_004350bd:
      FUN_004165b4(0,0,local_24);
      FUN_00436758(piVar2,local_24,&local_1c);
      local_c[0x11] = local_1c;
      local_c[0x12] = local_18;
    }
    FUN_004165b4(local_c[0x11] + *(int *)(local_c[0xe] + 0x48),
                 local_c[0x12] + *(int *)(local_c[0xe] + 0x4c),&local_1c);
    local_c[0x13] = local_1c;
    local_c[0x14] = local_18;
  }
  else {
    lpRect = (LPRECT)(local_c + 0x11);
    hWnd = (HWND)FUN_0043d40c(piVar2);
    GetWindowRect(hWnd,lpRect);
  }
  piVar3 = local_c + (uint)bVar4 * -2 + 0x18;
  piVar2 = local_c + (uint)bVar4 * -2 + 0x12;
  local_c[0x17] = local_c[0x11];
  *piVar3 = *piVar2;
  piVar3[(uint)bVar4 * -2 + 1] = piVar2[(uint)bVar4 * -2 + 1];
  (piVar3 + (uint)bVar4 * -2 + 1)[(uint)bVar4 * -2 + 1] =
       (piVar2 + (uint)bVar4 * -2 + 1)[(uint)bVar4 * -2 + 1];
LAB_0043511e:
  FUN_00434e20(local_c,param_2,local_8);
  *in_FS_OFFSET = uStack_3c;
  FUN_0043514b();
  return;
}


