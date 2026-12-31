
/* ==== FUN_0045214a @ 0045214a ==== 
 * signature: undefined __register FUN_0045214a(int * param_1, int param_2)
 * body: 0045214a-0045229c
 */

void FUN_0045214a(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined1 *puVar3;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  int local_28 [2];
  int local_20 [2];
  LPARAM local_18;
  int local_14;
  char local_d;
  int local_c;
  int local_8;
  
  pcStack_34 = (code *)&stack0xfffffffc;
  puVar3 = &stack0xfffffffc;
  local_14 = 0;
  pcStack_38 = thunk_FUN_00403bcc;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  local_8 = param_2;
  if ((*(byte *)(param_1 + 7) & 0x10) == 0) {
    if (*(int *)(*(int *)(param_2 + 8) + 4) == 1) {
      pcStack_34 = (code *)&stack0xfffffffc;
      for (piVar1 = FUN_00433b20(*(HWND *)(*(int *)(param_2 + 8) + 0xc),param_2,0);
          piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0xc]) {
        uVar2 = FUN_004520e0((int)piVar1);
        if ((char)uVar2 != '\0') break;
      }
      if (piVar1 == (int *)0x0) goto LAB_00452287;
      FUN_00452118((int)piVar1,&local_d,&local_c,&local_14);
      FUN_004165b4(0,0,local_28);
      FUN_00436758(piVar1,local_28,local_20);
      local_18 = FUN_00406ffc((undefined2 *)local_20);
    }
    else {
      local_d = '\x01';
      local_c = FUN_004520a0((int *)param_1[0x92],param_2,0,(int)&stack0xfffffffc);
      if (local_c == 0) {
        local_c = FUN_004520a0((int *)param_1[0x1f],extraout_EDX,puVar3,(int)&stack0xfffffffc);
      }
      FUN_004165b4(0,0,local_28);
      FUN_00436758(param_1,local_28,local_20);
      local_18 = FUN_00406ffc((undefined2 *)local_20);
    }
    if (((*(byte *)(param_1 + 0x8a) & 8) == 0) || (local_d != '\x01')) {
      if (local_d == '\x01') {
        FUN_00456858(DAT_00484be0,local_c);
      }
      else if (local_d == '\0') {
        FUN_004567f0(DAT_00484be0,local_14);
      }
    }
    else {
      FUN_004568c0(DAT_00484be0,0xd,local_18);
      FUN_004568c0(DAT_00484be0,8,local_c);
    }
  }
LAB_00452287:
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_004522a4;
  pcStack_38 = (code *)0x45229c;
  FUN_004041c8(&local_14);
  return;
}


