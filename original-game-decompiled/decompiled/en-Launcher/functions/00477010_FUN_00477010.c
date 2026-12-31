
/* ==== FUN_00477010 @ 00477010 ==== 
 * signature: undefined __register FUN_00477010(int param_1, uint * param_2)
 * body: 00477010-004770d9
 */

void FUN_00477010(int param_1,uint *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar2;
  undefined4 uStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  uint *local_10;
  uint *local_c;
  int local_8;
  
  local_10 = (uint *)0x0;
  local_14 = (undefined4 *)0x0;
  local_18 = 0;
  local_1c = 0;
  pcStack_2c = (code *)0x47702c;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404678((int)param_2);
  pcStack_30 = thunk_FUN_00403bcc;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  puStack_38 = (undefined1 *)0x477045;
  pcStack_2c = (code *)&stack0xfffffffc;
  FUN_004084a8((int)local_c,(int *)&local_14);
  puStack_38 = (undefined1 *)0x477055;
  FUN_004044d4((int *)&local_c,(undefined4 *)&DAT_004771f0,local_14);
  puStack_38 = (undefined1 *)0x477060;
  FUN_00476520((char *)local_c,&local_18);
  puStack_38 = (undefined1 *)0x47706b;
  FUN_00404260((int *)&local_c,local_18);
  puStack_38 = (undefined1 *)0x477076;
  FUN_00408258((byte *)local_c,&local_1c);
  puStack_38 = (undefined1 *)0x477081;
  FUN_00404260((int *)&local_c,local_1c);
  puStack_38 = (undefined1 *)0x477089;
  FUN_004041c8((int *)&local_10);
  piVar1 = *(int **)(local_8 + 0x14);
  uVar2 = piVar1 == (int *)0x0;
  if (!(bool)uVar2) {
    puStack_38 = (undefined1 *)0x47709e;
    FUN_00404260((int *)&local_10,piVar1[1]);
  }
  puStack_38 = (undefined1 *)0x4770a9;
  FUN_004045d4(local_c,local_10);
  if (!(bool)uVar2) {
    pcStack_3c = thunk_FUN_00403bcc;
    uStack_40 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_40;
    puStack_38 = &stack0xfffffffc;
    FUN_00403478(piVar1);
    *in_FS_OFFSET = uStack_40;
    *(undefined4 *)(local_8 + 0x14) = 0;
    return;
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_004771e0;
  pcStack_30 = (code *)0x4771d8;
  FUN_004041ec(&local_1c,5);
  return;
}


