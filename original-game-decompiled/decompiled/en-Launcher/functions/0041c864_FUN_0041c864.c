
/* ==== FUN_0041c864 @ 0041c864 ==== 
 * signature: undefined __register FUN_0041c864(undefined4 param_1, undefined4 param_2, uint param_3, int param_4)
 * body: 0041c864-0041c8bf
 */

void FUN_0041c864(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  char cVar1;
  bool bVar2;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint uVar3;
  uint extraout_ECX_02;
  uint extraout_ECX_03;
  uint extraout_ECX_04;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar4;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  int *piVar5;
  
  piVar5 = (int *)(param_4 + -4);
  while( true ) {
    bVar2 = FUN_0041aa0c(*piVar5,param_2,param_3);
    if (bVar2) break;
    cVar1 = FUN_0041ad50(*piVar5,extraout_EDX_04,extraout_ECX_04);
    if ((byte)(cVar1 - 2U) < 3) {
      FUN_0041c8c0(*piVar5,extraout_EDX,extraout_ECX);
    }
    FUN_0041ccb8(*piVar5,1);
    uVar3 = extraout_ECX_00;
    uVar4 = extraout_EDX_00;
    while( true ) {
      bVar2 = FUN_0041aa0c(*piVar5,uVar4,uVar3);
      if (bVar2) break;
      FUN_0041ca5c(*piVar5,extraout_EDX_02,extraout_ECX_02);
      uVar3 = extraout_ECX_01;
      uVar4 = extraout_EDX_01;
    }
    FUN_0041b978(*piVar5,extraout_EDX_02,extraout_ECX_02);
    param_3 = extraout_ECX_03;
    param_2 = extraout_EDX_03;
  }
  FUN_0041b978(*piVar5,extraout_EDX_04,extraout_ECX_04);
  return;
}


