
/* ==== FUN_0047e790 @ 0047e790 ==== 
 * signature: undefined __register FUN_0047e790(int param_1, undefined4 * param_2, int * param_3)
 * body: 0047e790-0047e841
 */

void FUN_0047e790(int param_1,undefined4 *param_2,int *param_3)

{
  undefined4 *in_FS_OFFSET;
  int *piVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  int local_10;
  int *local_c;
  undefined4 *local_8;
  
  local_10 = 0;
  puStack_20 = (undefined1 *)0x47e7ad;
  local_8 = param_2;
  FUN_00404678((int)param_2);
  pcStack_24 = thunk_FUN_00403bcc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_2c = (undefined1 *)0x47e7cc;
  puStack_20 = &stack0xfffffffc;
  local_c = FUN_0042d358((int *)&PTR_FUN_0042d2f4,'\x01',(undefined4 *)"Tiny_Run.ini");
  pcStack_30 = thunk_FUN_00403bcc;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  puVar3 = &DAT_0047e898;
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  puVar4 = local_8;
  puStack_2c = &stack0xfffffffc;
  FUN_00404548(&local_10,3);
  piVar1 = param_3;
  (**(code **)*local_c)(local_c,&DAT_0047e8a4,local_10,param_3,0,uVar2,puVar3,puVar4);
  if (*param_3 == 0) {
    FUN_004044d4(&local_10,local_8,*(undefined4 **)(param_1 + 0x1c));
    (**(code **)*local_c)(local_c,&DAT_0047e8a4,local_10,param_3,0);
  }
  *in_FS_OFFSET = piVar1;
  FUN_00403478(local_c);
  return;
}


