
/* ==== FUN_0041b328 @ 0041b328 ==== 
 * signature: undefined __register FUN_0041b328(int * param_1, int * param_2)
 * body: 0041b328-0041b4d6
 */

void FUN_0041b328(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint extraout_ECX;
  uint extraout_ECX_00;
  undefined1 *extraout_ECX_01;
  undefined1 *puVar4;
  undefined4 extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 *in_FS_OFFSET;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined4 uStack_5c;
  code *pcStack_58;
  undefined4 uStack_50;
  code *pcStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  undefined4 local_24;
  int local_20 [2];
  int *local_18;
  int *local_14;
  byte local_d;
  int *local_c;
  undefined4 local_8;
  
  puStack_3c = &stack0xfffffffc;
  puVar5 = &stack0xfffffffc;
  puVar6 = &stack0xfffffffc;
  puVar7 = &stack0xfffffffc;
  local_20[1] = 0;
  local_20[0] = 0;
  local_8 = 0;
  pcStack_40 = thunk_FUN_00403bcc;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  puStack_48 = (undefined1 *)0x41b35e;
  local_14 = param_2;
  local_c = param_1;
  (**(code **)(*param_1 + 0x24))(param_1,&local_d,&local_24);
  puStack_48 = (undefined1 *)0x41b369;
  FUN_0041c5d4((int)local_c,local_20 + 1,extraout_ECX);
  puStack_48 = (undefined1 *)0x41b374;
  FUN_0041c5d4((int)local_c,local_20,extraout_ECX_00);
  iVar3 = local_c[0xb];
  iVar1 = local_c[7];
  pcStack_4c = thunk_FUN_00403bcc;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  local_18 = local_14;
  puVar4 = extraout_ECX_01;
  uVar2 = extraout_EDX;
  puStack_48 = &stack0xfffffffc;
  if (local_14 == (int *)0x0) {
    if ((local_d & 1) == 0) {
      pcStack_58 = (code *)0x41b3b5;
      puVar4 = &stack0xfffffffc;
      puStack_48 = &stack0xfffffffc;
      FUN_0041b0d4(0,extraout_EDX,(int)extraout_ECX_01,(int)&stack0xfffffffc);
      uVar2 = extraout_EDX_01;
    }
    else {
      pcStack_58 = (code *)0x41b3ac;
      puVar4 = &stack0xfffffffc;
      puStack_48 = &stack0xfffffffc;
      FUN_0041b284(0,extraout_EDX,(int)extraout_ECX_01,(int)&stack0xfffffffc);
      uVar2 = extraout_EDX_00;
    }
  }
  if (local_18 != (int *)0x0) {
    pcStack_58 = thunk_FUN_00403918;
    uStack_5c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_5c;
    FUN_0041af74((int)local_18,uVar2,puVar4,(int)&stack0xfffffffc);
    *(ushort *)(local_18 + 7) = *(ushort *)(local_18 + 7) | 1;
    uVar2 = FUN_0041afec(1,'\x01',puVar5,(int)&stack0xfffffffc);
    if ((local_d & 1) == 0) {
      FUN_0041b1e4(uVar2,extraout_EDX_02,puVar6,(int)&stack0xfffffffc);
      puVar6 = puVar7;
    }
    if (local_18 == (int *)0x0) {
      *in_FS_OFFSET = uStack_5c;
      FUN_00403cb0();
      FUN_0041b520();
      return;
    }
    if ((*(byte *)((int)local_18 + 0x1d) & 2) != 0) {
      local_c[7] = (int)local_18;
    }
    *(ushort *)(local_18 + 7) = *(ushort *)(local_18 + 7) | 2;
    FUN_0041afec(2,'\x01',puVar6,(int)&stack0xfffffffc);
    (**(code **)(*local_18 + 0x14))(local_18,local_c);
    *(ushort *)(local_18 + 7) = *(ushort *)(local_18 + 7) & 0xfffd;
    FUN_0041afec(2,'\0',extraout_ECX_02,(int)&stack0xfffffffc);
    if ((local_d & 2) != 0) {
      FUN_00403674((int *)local_c[0xb],local_18,local_24);
    }
    if (((local_d & 1) == 0) && ((*(byte *)((int)local_18 + 0x1d) & 2) == 0)) {
      FUN_0041af38();
      FUN_004178b4((int *)local_c[0xd],(int)local_18);
    }
    else {
      iVar3 = FUN_00417a6c(local_c[0xd],(int)local_18);
      if (iVar3 < 0) {
        FUN_0041af38();
        FUN_004178b4((int *)local_c[0xd],(int)local_18);
      }
    }
    *in_FS_OFFSET = uStack_5c;
    FUN_0041b4f9();
    return;
  }
  *in_FS_OFFSET = uStack_50;
  local_c[0xb] = iVar3;
  local_c[7] = iVar1;
  return;
}


