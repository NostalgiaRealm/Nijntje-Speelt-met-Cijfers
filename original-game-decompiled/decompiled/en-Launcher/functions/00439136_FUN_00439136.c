
/* ==== FUN_00439136 @ 00439136 ==== 
 * signature: undefined __register FUN_00439136(int * param_1, char param_2, int * param_3)
 * body: 00439136-00439137
 */

void FUN_00439136(int *param_1,char param_2,int *param_3)

{
  undefined1 *puVar1;
  int *piVar2;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined1 extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_30;
  code *pcStackY_2c;
  code *pcStackY_28;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  undefined4 *puStack_c;
  undefined1 uStack_5;
  
  puStack_c = (undefined4 *)0x0;
  uStack_5 = 0;
  if (param_2 != '\0') {
    pcStackY_28 = (code *)0x439151;
    param_1 = (int *)FUN_0040379c((int)param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
    uStack_5 = extraout_DL;
  }
  pcStackY_2c = thunk_FUN_00403bcc;
  uStackY_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_30;
  pcStackY_28 = (code *)&stack0xfffffffc;
  FUN_00435d40(param_1,'\0',param_3);
  puVar1 = FUN_0041e604();
  param_1[99] = (int)puVar1;
  piVar2 = FUN_00420fb4((int *)&PTR_FUN_0041f2a0,'\x01',extraout_ECX_00);
  param_1[0x5c] = (int)piVar2;
  FUN_0042115c(piVar2,param_1[0x1c]);
  *(undefined1 *)((int)param_1 + 0x1a9) = 1;
  param_1[0x68] = -1;
  *(undefined1 *)(param_1 + 0x61) = 3;
  if (*(int *)(PTR_DAT_00483bf4 + 4) == 0x11) {
    FUN_004041c8(param_1 + 0x62);
  }
  else {
    FUN_004541f0(*(int *)PTR_DAT_00483bcc,(int *)&puStack_c,extraout_ECX_01);
    FUN_0040421c(param_1 + 0x62,puStack_c);
  }
  *(undefined1 *)((int)param_1 + 0x1a7) = 0;
  *(undefined1 *)((int)param_1 + 0x162) = 0xf;
  *(undefined1 *)((int)param_1 + 0x163) = 2;
  *(undefined1 *)(param_1 + 0x59) = 1;
  param_1[0x5a] = 1;
  *(undefined1 *)(param_1 + 0x54) = 1;
  *in_FS_OFFSET = uStackY_30;
  pcStackY_28 = FUN_00439237;
  pcStackY_2c = (code *)0x43922f;
  FUN_004041c8((int *)&puStack_c);
  return;
}


