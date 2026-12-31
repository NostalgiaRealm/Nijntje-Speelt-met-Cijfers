
/* ==== FUN_0040f4e4 @ 0040f4e4 ==== 
 * signature: undefined __register FUN_0040f4e4(uint param_1, uint param_2)
 * body: 0040f4e4-0040f567
 */

void FUN_0040f4e4(uint param_1,uint param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_0040276c();
  uVar2 = FUN_00403604(piVar1,(int)&DAT_00407924);
  if ((char)uVar2 != '\0') {
    FUN_0040f4b0(0x8002000a,param_1,param_2);
    return;
  }
  piVar1 = (int *)FUN_0040276c();
  uVar2 = FUN_00403604(piVar1,(int)&DAT_00407ae0);
  if ((char)uVar2 == '\0') {
    piVar1 = (int *)FUN_0040276c();
    uVar2 = FUN_00403604(piVar1,(int)&DAT_00407c48);
    if ((char)uVar2 == '\0') {
      iVar3 = FUN_004027ac();
      FUN_00403c04(iVar3);
    }
    else {
      FUN_0040f4b0(0x80020005,param_1,param_2);
    }
  }
  else {
    FUN_0040f4b0(0x8002000a,param_1,param_2);
  }
  return;
}


