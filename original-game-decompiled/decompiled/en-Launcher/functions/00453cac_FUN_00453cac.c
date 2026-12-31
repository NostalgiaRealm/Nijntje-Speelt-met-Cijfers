
/* ==== FUN_00453cac @ 00453cac ==== 
 * signature: undefined __register FUN_00453cac(int * param_1, char param_2)
 * body: 00453cac-00453d71
 */

void FUN_00453cac(int *param_1,char param_2)

{
  undefined *puVar1;
  int *piVar2;
  int *piVar3;
  byte extraout_DL;
  int iVar4;
  int iVar5;
  
  piVar2 = FUN_00403804(param_1,param_2);
  FUN_00403478((int *)piVar2[0x20]);
  FUN_00403478((int *)piVar2[0x22]);
  FUN_00403478((int *)piVar2[0x21]);
  FUN_00403478((int *)piVar2[0x15]);
  FUN_00403478((int *)piVar2[0x14]);
  FUN_00403478((int *)piVar2[0x13]);
  FUN_00403478((int *)piVar2[0xc]);
  FUN_00403478((int *)piVar2[0xd]);
  FUN_00403478((int *)piVar2[0x1f]);
  if ((piVar2[0x16] != 0) && (iVar4 = *(int *)(piVar2[0x16] + 8), -1 < iVar4 + -1)) {
    iVar5 = 0;
    do {
      piVar3 = (int *)FUN_00417a10((undefined4 *)piVar2[0x16],iVar5);
      FUN_00403478(piVar3);
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  FUN_00403478((int *)piVar2[0x16]);
  FUN_00453f6c((int)piVar2);
  puVar1 = PTR_DAT_00483884;
  *(undefined4 *)PTR_DAT_00483884 = 0;
  *(undefined4 *)(puVar1 + 4) = 0;
  puVar1 = PTR_DAT_00483890;
  *(undefined4 *)PTR_DAT_00483890 = 0;
  *(undefined4 *)(puVar1 + 4) = 0;
  FUN_0041d5c0(piVar2,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar2);
  }
  return;
}


