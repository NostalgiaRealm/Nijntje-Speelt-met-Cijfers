
/* ==== FUN_00423a7c @ 00423a7c ==== 
 * signature: undefined __register FUN_00423a7c(int * param_1, int * param_2)
 * body: 00423a7c-00423b04
 */

void FUN_00423a7c(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined2 extraout_var;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_70;
  code *pcStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  code *pcStack_60;
  code *pcStack_5c;
  uint *local_4c;
  byte local_48;
  undefined1 local_47 [63];
  int *local_8;
  
  pcStack_5c = (code *)&stack0xfffffffc;
  local_4c = (uint *)0x0;
  pcStack_60 = thunk_FUN_00403bcc;
  uStack_64 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_64;
  puStack_68 = (undefined1 *)0x423aab;
  (**(code **)(*param_2 + 0xc))(param_2,&local_48,1);
  puStack_68 = (undefined1 *)0x423aba;
  (**(code **)(*param_2 + 0xc))(param_2,local_47,local_48);
  puStack_68 = (undefined1 *)0x423ac5;
  FUN_0040442c((int *)&local_4c,&local_48);
  puStack_68 = (undefined1 *)0x423ad2;
  iVar1 = FUN_00423490(DAT_0048275c,local_4c);
  local_8 = (int *)0x0;
  if (iVar1 != 0) {
    puStack_68 = (undefined1 *)0x423ae0;
    local_8 = (int *)(**(code **)(iVar1 + 0x48))(iVar1,1);
    pcStack_6c = thunk_FUN_00403918;
    uStack_70 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_70;
    puStack_68 = &stack0xfffffffc;
    (**(code **)(*local_8 + 0x30))(local_8,param_2);
    *in_FS_OFFSET = uStack_70;
    FUN_00423b1c();
    return;
  }
  puStack_68 = (undefined1 *)0x423b24;
  FUN_00403478((int *)param_1[3]);
  param_1[3] = (int)local_8;
  uVar2 = extraout_ECX;
  if (local_8 != (int *)0x0) {
    *(int **)((int)local_8 + 0x14) = param_1;
    puStack_68 = (undefined1 *)local_8;
    pcStack_6c = (code *)0x423b42;
    uVar2 = FUN_0040368c(param_1,CONCAT22(extraout_var,0xfffd));
    *(undefined4 *)((int)puStack_68 + 0x10) = uVar2;
    *(int **)((int)local_8 + 0x1c) = param_1;
    puStack_68 = (undefined1 *)local_8;
    pcStack_6c = (code *)0x423b5a;
    uVar2 = FUN_0040368c(param_1,CONCAT22((short)((uint)uVar2 >> 0x10),0xfffc));
    *(undefined4 *)((int)puStack_68 + 0x18) = uVar2;
    uVar2 = extraout_ECX_00;
  }
  puStack_68 = (undefined1 *)0x423b6d;
  FUN_00403674(param_1,param_1,uVar2);
  *in_FS_OFFSET = uStack_64;
  pcStack_5c = FUN_00423b8a;
  pcStack_60 = (code *)0x423b82;
  FUN_004041c8((int *)&local_4c);
  return;
}


