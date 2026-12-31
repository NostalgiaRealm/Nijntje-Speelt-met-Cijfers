
/* ==== FUN_0047d680 @ 0047d680 ==== 
 * signature: undefined __register FUN_0047d680(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0047d680-0047d782;0047d78a-0047d793
 */

void FUN_0047d680(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *in_FS_OFFSET;
  int iStack_50;
  code *pcStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  int iStack_3c;
  int iStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  int iStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  int local_10;
  int local_c;
  int local_8;
  
  local_c = 0;
  local_10 = 0;
  pcStack_24 = (code *)0x47d69c;
  local_8 = param_1;
  FUN_00404678(param_1);
  pcStack_28 = thunk_FUN_00403bcc;
  iStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_2c;
  pcStack_34 = thunk_FUN_00403918;
  iStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_38;
  iStack_3c = 0x47d6cb;
  puStack_30 = &stack0xfffffffc;
  pcStack_24 = (code *)&stack0xfffffffc;
  iVar1 = FUN_00476e6c(*(int *)(*(int *)(param_4 + -4) + 0x2c),0x47d7d0);
  if (-1 < iVar1) {
    piVar2 = *(int **)(*(int *)(*(int *)(param_4 + -4) + 0x2c) + 0x24);
    iStack_3c = 0x47d6e8;
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(piVar2,iVar1);
    iStack_3c = 0x47d6f3;
    uVar3 = FUN_00403604(piVar2,(int)&DAT_0047612c);
    if ((char)uVar3 != '\0') {
      piVar2 = *(int **)(*(int *)(*(int *)(param_4 + -4) + 0x2c) + 0x24);
      iStack_3c = 0x47d70e;
      iVar1 = (**(code **)(*piVar2 + 0x18))(piVar2,iVar1);
      iStack_3c = 0x47d719;
      FUN_00404260(&local_10,*(int *)(iVar1 + 4));
      iStack_3c = local_10;
      puStack_40 = &DAT_0047d7e4;
      uStack_44 = *(undefined4 *)(*(int *)(param_4 + -4) + 0x1c);
      puStack_48 = (undefined1 *)0x47d737;
      FUN_00404548(&local_c,3);
      puStack_48 = (undefined1 *)0x47d748;
      piVar2 = FUN_0042d358((int *)&PTR_FUN_0042d2f4,'\x01',(undefined4 *)"Tiny_Run.ini");
      iVar1 = local_8;
      pcStack_4c = thunk_FUN_00403bcc;
      iStack_50 = *in_FS_OFFSET;
      *in_FS_OFFSET = (int)&iStack_50;
      puStack_48 = &stack0xfffffffc;
      (**(code **)(*piVar2 + 4))(piVar2,&DAT_0047d808,local_c);
      *in_FS_OFFSET = iVar1;
      pcStack_4c = (code *)0x47d78a;
      iStack_50 = 0x47d782;
      FUN_00403478(piVar2);
      return;
    }
  }
  *in_FS_OFFSET = iStack_38;
  *in_FS_OFFSET = iStack_2c;
  pcStack_24 = FUN_0047d7c0;
  pcStack_28 = (code *)0x47d7b8;
  FUN_004041ec(&local_10,3);
  return;
}


