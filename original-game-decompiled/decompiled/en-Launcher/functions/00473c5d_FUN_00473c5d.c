
/* ==== FUN_00473c5d @ 00473c5d ==== 
 * signature: undefined __register FUN_00473c5d(int * param_1, char param_2, int param_3, int param_4, DWORD param_5)
 * body: 00473c5d-00473c5f
 */

void FUN_00473c5d(int *param_1,char param_2,int param_3,int param_4,DWORD param_5)

{
  int extraout_ECX;
  undefined1 extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar1;
  undefined4 uStack_40;
  code *pcStack_3c;
  code *pcStack_38;
  undefined4 in_stack_ffffffcc;
  undefined4 in_stack_ffffffd0;
  DWORD DStack_18;
  undefined1 uStack_14;
  byte *pbStack_10;
  undefined4 *puStack_c;
  undefined1 uStack_5;
  
  pbStack_10 = (byte *)0x0;
  puStack_c = (undefined4 *)0x0;
  uStack_5 = 0;
  if (param_2 != '\0') {
    pcStack_38 = (code *)0x473c7d;
    param_1 = (int *)FUN_0040379c((int)param_1,param_2,param_3,in_stack_ffffffcc,in_stack_ffffffd0);
    param_3 = extraout_ECX;
    uStack_5 = extraout_DL;
  }
  pcStack_3c = thunk_FUN_00403bcc;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  pcStack_38 = (code *)&stack0xfffffffc;
  FUN_00404260((int *)&puStack_c,param_3);
  if (puStack_c == (undefined4 *)0x0) {
    FUN_0040b878(param_5,(int *)&puStack_c);
    if (puStack_c == (undefined4 *)0x0) {
      uVar1 = 0;
      FUN_004060dc((undefined4 *)PTR_PTR_00483840,(int *)&pbStack_10);
      DStack_18 = param_5;
      uStack_14 = 0;
      FUN_004096d8((int *)&puStack_c,pbStack_10,&DStack_18,uVar1);
    }
  }
  FUN_0040c20c(param_1,'\0',puStack_c,param_4);
  param_1[3] = param_5;
  *in_FS_OFFSET = uStack_40;
  pcStack_38 = FUN_00473d0e;
  pcStack_3c = (code *)0x473d06;
  FUN_004041ec((int *)&pbStack_10,2);
  return;
}


