
/* ==== FUN_0041ab24 @ 0041ab24 ==== 
 * signature: undefined __register FUN_0041ab24(int * param_1)
 * body: 0041ab24-0041ac15;0041ac1d-0041ac32
 */

void FUN_0041ab24(int *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  int local_10;
  char *local_c;
  int *local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  puStack_2c = &stack0xfffffffc;
  local_c = (char *)0x0;
  pcStack_24 = thunk_FUN_00403bcc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  iVar5 = param_1[0xc];
  local_8 = param_1;
  if (iVar5 == 0) {
    *in_FS_OFFSET = uStack_28;
    pcStack_20 = FUN_0041ac3a;
    pcStack_24 = (code *)0x41ac32;
    FUN_004041c8((int *)&local_c);
    return;
  }
  pcStack_30 = thunk_FUN_00403bcc;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  local_10 = *(int *)(iVar5 + 8);
  if (-1 < local_10 + -1) {
    iVar5 = 0;
    pcStack_20 = (code *)&stack0xfffffffc;
    do {
      puVar2 = (undefined4 *)FUN_00417a10((undefined4 *)local_8[0xc],iVar5);
      FUN_00404260((int *)&local_c,puVar2[5]);
      (**(code **)(*local_8 + 0x20))(local_8,&local_c);
      iVar3 = FUN_0041a414(puVar2[2],local_c);
      iVar4 = FUN_00417a10((undefined4 *)local_8[0xc],iVar5);
      FUN_0041aaa8(iVar4);
      if (iVar3 == 0) {
        bVar1 = FUN_0041a338((int)puVar2);
        if (!bVar1) goto LAB_0041abee;
        iVar3 = FUN_00417a10((undefined4 *)local_8[0xc],iVar5);
        FUN_00417cf4(DAT_00484868,iVar3);
        FUN_00417b04((int *)local_8[0xc],iVar5,0);
      }
      else {
LAB_0041abee:
        (**(code **)*puVar2)(puVar2,iVar3);
      }
      iVar5 = iVar5 + 1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  *in_FS_OFFSET = uStack_34;
  puStack_2c = (undefined1 *)0x41ac1d;
  pcStack_30 = (code *)0x41ac15;
  FUN_0041ac68((int)local_8);
  return;
}


