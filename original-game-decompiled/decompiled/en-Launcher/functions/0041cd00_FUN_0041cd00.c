
/* ==== FUN_0041cd00 @ 0041cd00 ==== 
 * signature: undefined __register FUN_0041cd00(undefined2 * param_1, undefined4 param_2, uint param_3, int param_4)
 * body: 0041cd00-0041ce5e
 */

void FUN_0041cd00(undefined2 *param_1,undefined4 param_2,uint param_3,int param_4)

{
  char cVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_48;
  code *pcStackY_44;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  int *local_20;
  char *local_1c;
  int *local_18;
  uint local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  puStack_28 = &stack0xfffffffc;
  local_1c = (char *)0x0;
  local_20 = (int *)0x0;
  pcStack_2c = thunk_FUN_00403bcc;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_34 = (undefined1 *)0x41cd2c;
  FUN_0041a8d8(*(int *)(param_4 + -4),10,param_3);
  local_c = (int *)0x0;
  puStack_34 = (undefined1 *)0x41cd3d;
  local_8 = (int *)FUN_00403448((int *)&PTR_FUN_00415d78,'\x01',extraout_ECX);
  pcStack_38 = thunk_FUN_00403bcc;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  puStack_34 = &stack0xfffffffc;
  local_c = (int *)FUN_00403448((int *)&PTR_FUN_00415d78,'\x01',extraout_ECX_00);
  FUN_0041ad74(*(int *)(param_4 + -4),&local_14,4);
  pcStackY_44 = (code *)local_14;
  uStackY_48 = 0x41cd7e;
  FUN_004196d4(local_8);
  FUN_0041ad74(*(int *)(param_4 + -4),(undefined4 *)local_8[1],local_14);
  pcStackY_44 = (code *)0x41cda6;
  local_10 = FUN_0041a194((int *)&PTR_FUN_00416150,'\x01',(int)local_8,0x400);
  pcStackY_44 = thunk_FUN_00403bcc;
  uStackY_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_48;
  FUN_0041c610((int)local_10,(int *)&local_1c);
  FUN_0041ad74((int)local_10,&local_14,4);
  FUN_004196d4(local_c);
  FUN_0041ad74((int)local_10,(undefined4 *)local_c[1],local_14);
  cVar1 = FUN_00414344(local_1c,(int *)&local_18);
  if (cVar1 != '\0') {
    piVar2 = FUN_00405c18((int *)&local_20);
    cVar1 = FUN_0040dc5c(local_18,(int *)&DAT_0041ceb8,piVar2);
    if (cVar1 != '\0') goto LAB_0041ce32;
  }
  piVar2 = FUN_0040c13c((int *)&DAT_004152dc,'\x01',(undefined4 *)PTR_PTR_00483b48);
  FUN_00403c04((int)piVar2);
LAB_0041ce32:
  *param_1 = (short)local_18[1];
  (**(code **)(*local_20 + 0xc))(local_20,param_1,local_c);
  *in_FS_OFFSET = uStackY_48;
  pcStackY_44 = (code *)0x41ce5e;
  FUN_00403478(local_10);
  return;
}


