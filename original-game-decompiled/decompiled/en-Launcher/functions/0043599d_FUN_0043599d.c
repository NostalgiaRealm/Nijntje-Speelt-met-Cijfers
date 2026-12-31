
/* ==== FUN_0043599d @ 0043599d ==== 
 * signature: undefined __register FUN_0043599d(int param_1, int * param_2)
 * body: 0043599d-0043599f
 */

void FUN_0043599d(int param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar3;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  int iStack_20;
  int iStack_1c;
  undefined1 uStack_18;
  int iStack_14;
  undefined1 uStack_10;
  undefined4 *puStack_c;
  undefined1 uStack_5;
  
  pcStack_30 = (code *)&stack0xfffffffc;
  puStack_c = (undefined4 *)0x0;
  iStack_20 = 0;
  pcStack_34 = thunk_FUN_00403bcc;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  uStack_5 = 1;
  uVar2 = FUN_00403604(*(int **)(param_1 + 0x10),(int)&PTR_FUN_004426ec);
  if ((char)uVar2 != '\0') {
    cVar1 = FUN_00403674(*(int **)(param_1 + 0x10),param_2,extraout_ECX);
    if ((((cVar1 != '\0') && (*(char *)(*(int *)PTR_DAT_00483a70 + 0x7c) != '\0')) &&
        (*(short *)(*(int *)(param_1 + 0x10) + 0x84) != 0)) && (*param_2 != 0)) {
      ppuVar3 = &puStack_c;
      iStack_1c = *param_2;
      uStack_18 = 0xb;
      FUN_00445d10(*(ushort *)(*(int *)(param_1 + 0x10) + 0x84),&iStack_20);
      iStack_14 = iStack_20;
      uStack_10 = 0xb;
      FUN_004096c4((byte *)"%s (%s)",&iStack_1c,1,(int *)ppuVar3);
      FUN_0040421c(param_2,puStack_c);
    }
  }
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_00435a74;
  pcStack_34 = (code *)0x435a64;
  FUN_004041c8(&iStack_20);
  pcStack_34 = (code *)0x435a6c;
  FUN_004041c8((int *)&puStack_c);
  return;
}


