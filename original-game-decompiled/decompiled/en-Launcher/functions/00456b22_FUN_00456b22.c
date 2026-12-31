
/* ==== FUN_00456b22 @ 00456b22 ==== 
 * signature: undefined __register FUN_00456b22(undefined4 param_1, uint param_2)
 * body: 00456b22-00456b23
 */

void FUN_00456b22(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_00453e00(DAT_00484be4);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      uVar4 = 0;
      iVar2 = FUN_00453dec(DAT_00484be4,iVar3);
      FUN_00437dd8(iVar2,param_2 & 0xffff,0,uVar4);
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


