
/* ==== FUN_004310a1 @ 004310a1 ==== 
 * signature: undefined __register FUN_004310a1(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 004310a1-004310a3
 */

void FUN_004310a1(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined *puVar2;
  int iVar3;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int iStack_c;
  int iStack_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  iStack_8 = 0;
  iStack_c = 0;
  pcStack_20 = thunk_FUN_00403bcc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  if (DAT_00484b2c == (int *)0x0) {
    piVar1 = (int *)FUN_00403448((int *)&PTR_FUN_00415a88,'\x01',param_3);
    FUN_00431018(param_1,&iStack_c);
    puVar2 = &DAT_00431144;
    iVar3 = iStack_c;
    FUN_00404548(&iStack_8,3);
    (**(code **)(*piVar1 + 0x38))(piVar1,iStack_8,*piVar1,param_2,puVar2,iVar3);
  }
  else {
    pcStack_1c = (code *)&stack0xfffffffc;
    (**(code **)(*DAT_00484b2c + 0x18))(DAT_00484b2c,param_2);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00431133;
  pcStack_20 = (code *)0x43112b;
  FUN_004041ec(&iStack_c,2);
  return;
}


