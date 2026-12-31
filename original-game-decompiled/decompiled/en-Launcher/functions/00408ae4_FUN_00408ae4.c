
/* ==== FUN_00408ae4 @ 00408ae4 ==== 
 * signature: undefined __register FUN_00408ae4(uint * param_1)
 * body: 00408ae4-00408bbb
 */

void FUN_00408ae4(uint *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar5;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  uint *local_14;
  uint *local_10;
  int local_c;
  uint *local_8;
  
  local_c = 0;
  local_10 = (uint *)0x0;
  local_14 = (uint *)0x0;
  pcStack_1c = (code *)0x408af9;
  local_8 = param_1;
  FUN_00404678((int)param_1);
  pcStack_20 = thunk_FUN_00403bcc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  if (local_8 == (uint *)0x0) {
    pcStack_1c = (code *)&stack0xfffffffc;
    piVar2 = FUN_0040c13c((int *)&DAT_00407764,'\x01',(undefined4 *)PTR_FUN_00483bbc);
    piVar2[3] = 3;
    FUN_00403c04((int)piVar2);
  }
  FUN_0040cdac(local_8,&local_c);
  FUN_00404260((int *)&local_8,local_c);
  iVar3 = FUN_00404488((int)local_8);
  if (2 < iVar3) {
    uVar4 = FUN_00408ac0((undefined *)local_8);
    uVar5 = (char)uVar4 == '\0';
    if ((bool)uVar5) {
      FUN_00408d7c((undefined *)local_8,(int *)&local_10);
      FUN_004045d4(local_10,local_8);
      if (!(bool)uVar5) {
        FUN_00408d7c((undefined *)local_8,(int *)&local_14);
        cVar1 = FUN_00408ae4(local_14);
        if (cVar1 != '\0') {
          FUN_00408fe0((undefined *)local_8);
        }
      }
    }
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00408bc3;
  pcStack_20 = (code *)0x408bbb;
  FUN_004041ec((int *)&local_14,4);
  return;
}


