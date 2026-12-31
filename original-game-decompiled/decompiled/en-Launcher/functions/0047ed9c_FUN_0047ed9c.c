
/* ==== FUN_0047ed9c @ 0047ed9c ==== 
 * signature: undefined __register FUN_0047ed9c(int * param_1, char param_2, undefined4 param_3)
 * body: 0047ed9c-0047ee60
 */

void FUN_0047ed9c(int *param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar2;
  uint **ppuVar3;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 in_stack_ffffffd8;
  undefined4 in_stack_ffffffdc;
  uint *local_10;
  undefined *local_c;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  local_c = (undefined *)0x0;
  local_10 = (uint *)0x0;
  if (param_2 != '\0') {
    pcStack_2c = (code *)0x47edb3;
    param_1 = (int *)FUN_0040379c((int)param_1,param_2,param_3,in_stack_ffffffd8,in_stack_ffffffdc);
    param_3 = extraout_ECX;
  }
  pcStack_30 = thunk_FUN_00403bcc;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  uVar2 = 1;
  pcStack_2c = (code *)&stack0xfffffffc;
  FUN_00403448(param_1,'\0',param_3);
  iVar1 = FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',extraout_ECX_00);
  param_1[1] = iVar1;
  FUN_004568c8(*(undefined4 *)PTR_DAT_00483a70,(int *)&local_c);
  FUN_00408db0(local_c,(int *)&local_8);
  FUN_0040421c(param_1 + 2,local_8);
  ppuVar3 = &local_10;
  iVar1 = FUN_00404488(param_1[2]);
  FUN_004046e8(param_1[2],iVar1,1,(int *)ppuVar3);
  FUN_004045d4(local_10,(uint *)&DAT_0047ee90);
  if (!(bool)uVar2) {
    FUN_00404490(param_1 + 2,(undefined4 *)&DAT_0047ee90);
  }
  FUN_00404490(param_1 + 2,(undefined4 *)"Data\\");
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_0047ee68;
  pcStack_30 = (code *)0x47ee60;
  FUN_004041ec((int *)&local_10,3);
  return;
}


