
/* ==== FUN_004649a4 @ 004649a4 ==== 
 * signature: undefined __register FUN_004649a4(int param_1)
 * body: 004649a4-00464a14
 */

void FUN_004649a4(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,0,0xac);
  *(undefined4 **)(param_1 + 0x1b8) = puVar1;
  *puVar1 = FUN_0046496c;
  puVar2 = puVar1 + 8;
  puVar1[1] = FUN_004644d0;
  puVar1[2] = FUN_004647e0;
  puVar1[7] = FUN_00464284;
  puVar1[0x18] = 0;
  iVar3 = 0;
  do {
    *puVar2 = FUN_00464284;
    puVar2[0x11] = 0;
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar3 < 0x10);
  puVar1[8] = FUN_00463e1c;
  puVar1[0x16] = FUN_00463e1c;
  FUN_0046496c(param_1);
  return;
}


