
/* ==== FUN_00452d35 @ 00452d35 ==== 
 * signature: undefined __register FUN_00452d35(int * param_1)
 * body: 00452d35-00452d37
 */

void FUN_00452d35(int *param_1)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *puStack_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  if (*(char *)((int)param_1 + 0x22e) != '\0') goto LAB_00452d90;
  pcVar1 = (code *)&stack0xfffffffc;
  if (*(char *)((int)param_1 + 0x57) == '\0') {
LAB_00452d68:
    pcStack_10 = pcVar1;
    FUN_004060dc((undefined4 *)PTR_PTR_00483b2c,(int *)&puStack_8);
    piVar3 = FUN_0040c080((int *)&DAT_0041560c,'\x01',puStack_8);
    FUN_00403c04((int)piVar3);
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0x50))();
    pcVar1 = pcStack_10;
    if (cVar2 == '\0') goto LAB_00452d68;
  }
  FUN_00451590(param_1);
LAB_00452d90:
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00452dad;
  pcStack_14 = (code *)0x452da5;
  FUN_004041c8((int *)&puStack_8);
  return;
}


