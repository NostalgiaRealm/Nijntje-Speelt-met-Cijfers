
/* ==== FUN_0041dbfc @ 0041dbfc ==== 
 * signature: undefined __register FUN_0041dbfc(int param_1, undefined4 param_2, char param_3)
 * body: 0041dbfc-0041dc4a
 */

void FUN_0041dbfc(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((char)param_2 == '\0') {
    *(ushort *)(param_1 + 0x1c) = *(ushort *)(param_1 + 0x1c) & 0xffef;
  }
  else {
    *(ushort *)(param_1 + 0x1c) = *(ushort *)(param_1 + 0x1c) | 0x10;
  }
  if (param_3 != '\0') {
    iVar1 = FUN_0041db98(param_1);
    if (-1 < iVar1 + -1) {
      iVar3 = 0;
      do {
        iVar2 = FUN_0041db6c(param_1,iVar3);
        FUN_0041dbfc(iVar2,param_2,'\x01');
        iVar3 = iVar3 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  return;
}


