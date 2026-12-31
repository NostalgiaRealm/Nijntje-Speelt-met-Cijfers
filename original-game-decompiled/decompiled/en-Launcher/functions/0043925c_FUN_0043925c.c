
/* ==== FUN_0043925c @ 0043925c ==== 
 * signature: undefined __register FUN_0043925c(int * param_1, char param_2)
 * body: 0043925c-00439328
 */

void FUN_0043925c(int *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  FUN_0041d814((int)piVar1);
  if ((char)piVar1[0x6a] != '\0') {
    *(undefined1 *)(piVar1 + 0x6a) = 0;
    FUN_004348ec((int)piVar1,'\0',extraout_ECX);
  }
  FUN_00405c18(piVar1 + 0x5f);
  FUN_00403478((int *)piVar1[0x5e]);
  if (piVar1[0xc] != 0) {
    FUN_00439efc(piVar1,'\x01');
  }
  if (piVar1[0x60] != 0) {
    (**(code **)(*piVar1 + 0xac))();
  }
  iVar2 = FUN_0043a13c((int)piVar1);
  while (iVar2 != 0) {
    piVar3 = (int *)FUN_0043a100((int)piVar1,iVar2 + -1);
    FUN_00439f68((int)piVar1,piVar3);
    (**(code **)(*piVar3 + -4))(piVar3,1);
    iVar2 = FUN_0043a13c((int)piVar1);
  }
  FUN_00403478((int *)piVar1[0x5c]);
  if (piVar1[99] != 0) {
    FUN_0041e69c(piVar1[99]);
  }
  FUN_00435e18(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


