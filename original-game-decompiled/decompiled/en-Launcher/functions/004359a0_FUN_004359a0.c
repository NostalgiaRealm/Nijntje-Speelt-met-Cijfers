
/* ==== FUN_004359a0 @ 004359a0 ==== 
 * signature: undefined __register FUN_004359a0(int param_1, int * param_2)
 * body: 004359a0-00435a6c
 */

void FUN_004359a0(int param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar3;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  int local_20;
  int local_1c;
  undefined1 local_18;
  int local_14;
  undefined1 local_10;
  undefined4 *local_c;
  undefined1 local_5;
  
  pcStack_30 = (code *)&stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  local_20 = 0;
  pcStack_34 = thunk_FUN_00403bcc;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  local_5 = 1;
  uVar2 = FUN_00403604(*(int **)(param_1 + 0x10),(int)&PTR_FUN_004426ec);
  if ((char)uVar2 != '\0') {
    cVar1 = FUN_00403674(*(int **)(param_1 + 0x10),param_2,extraout_ECX);
    if ((((cVar1 != '\0') && (*(char *)(*(int *)PTR_DAT_00483a70 + 0x7c) != '\0')) &&
        (*(short *)(*(int *)(param_1 + 0x10) + 0x84) != 0)) && (*param_2 != 0)) {
      ppuVar3 = &local_c;
      local_1c = *param_2;
      local_18 = 0xb;
      FUN_00445d10(*(ushort *)(*(int *)(param_1 + 0x10) + 0x84),&local_20);
      local_14 = local_20;
      local_10 = 0xb;
      FUN_004096c4((byte *)"%s (%s)",&local_1c,1,(int *)ppuVar3);
      FUN_0040421c(param_2,local_c);
    }
  }
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_00435a74;
  pcStack_34 = (code *)0x435a64;
  FUN_004041c8(&local_20);
  pcStack_34 = (code *)0x435a6c;
  FUN_004041c8((int *)&local_c);
  return;
}


