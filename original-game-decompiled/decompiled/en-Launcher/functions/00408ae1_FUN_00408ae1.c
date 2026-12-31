
/* ==== FUN_00408ae1 @ 00408ae1 ==== 
 * signature: undefined __register FUN_00408ae1(uint * param_1)
 * body: 00408ae1-00408ae3
 */

void FUN_00408ae1(uint *param_1)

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
  uint *puStack_14;
  uint *puStack_10;
  int iStack_c;
  uint *puStack_8;
  
  iStack_c = 0;
  puStack_10 = (uint *)0x0;
  puStack_14 = (uint *)0x0;
  pcStack_1c = (code *)0x408af9;
  puStack_8 = param_1;
  FUN_00404678((int)param_1);
  pcStack_20 = thunk_FUN_00403bcc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  if (puStack_8 == (uint *)0x0) {
    pcStack_1c = (code *)&stack0xfffffffc;
    piVar2 = FUN_0040c13c((int *)&DAT_00407764,'\x01',(undefined4 *)PTR_FUN_00483bbc);
    piVar2[3] = 3;
    FUN_00403c04((int)piVar2);
  }
  FUN_0040cdac(puStack_8,&iStack_c);
  FUN_00404260((int *)&puStack_8,iStack_c);
  iVar3 = FUN_00404488((int)puStack_8);
  if (2 < iVar3) {
    uVar4 = FUN_00408ac0((undefined *)puStack_8);
    uVar5 = (char)uVar4 == '\0';
    if ((bool)uVar5) {
      FUN_00408d7c((undefined *)puStack_8,(int *)&puStack_10);
      FUN_004045d4(puStack_10,puStack_8);
      if (!(bool)uVar5) {
        FUN_00408d7c((undefined *)puStack_8,(int *)&puStack_14);
        cVar1 = FUN_00408ae4(puStack_14);
        if (cVar1 != '\0') {
          FUN_00408fe0((undefined *)puStack_8);
        }
      }
    }
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00408bc3;
  pcStack_20 = (code *)0x408bbb;
  FUN_004041ec((int *)&puStack_14,4);
  return;
}


