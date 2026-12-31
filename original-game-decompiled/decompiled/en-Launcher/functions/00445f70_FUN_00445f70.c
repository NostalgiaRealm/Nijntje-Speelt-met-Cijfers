
/* ==== FUN_00445f70 @ 00445f70 ==== 
 * signature: undefined __register FUN_00445f70(undefined * param_1)
 * body: 00445f70-0044604a
 */

void FUN_00445f70(undefined *param_1)

{
  undefined4 uVar1;
  int iVar2;
  ushort uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined *local_c;
  undefined *local_8;
  
  local_c = (undefined *)0x0;
  pcStack_1c = (code *)0x445f89;
  local_8 = param_1;
  FUN_00404678((int)param_1);
  pcStack_20 = thunk_FUN_00403bcc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  do {
    do {
      uVar1 = FUN_00445f14((int *)&local_8,DAT_00482c7c);
    } while ((char)uVar1 != '\0');
    uVar1 = FUN_00445f14((int *)&local_8,&DAT_00446064);
  } while ((((char)uVar1 != '\0') ||
           (uVar1 = FUN_00445f14((int *)&local_8,DAT_00482c80), (char)uVar1 != '\0')) ||
          (uVar1 = FUN_00445f14((int *)&local_8,DAT_00482c84), (char)uVar1 != '\0'));
  if (local_8 != (undefined *)0x0) {
    uVar3 = 8;
    do {
      FUN_00445d10(uVar3,(int *)&local_c);
      iVar2 = FUN_00408438(local_8,local_c);
      if (iVar2 == 0) break;
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0x256);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00446052;
  pcStack_20 = (code *)0x44604a;
  FUN_004041ec((int *)&local_c,2);
  return;
}


