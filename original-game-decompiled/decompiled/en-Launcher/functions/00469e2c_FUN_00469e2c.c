
/* ==== FUN_00469e2c @ 00469e2c ==== 
 * signature: undefined __register FUN_00469e2c(int param_1)
 * body: 00469e2c-00469e6d
 */

void FUN_00469e2c(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x6c);
  iVar3 = 0;
  *(undefined4 **)(param_1 + 0x168) = puVar1;
  *puVar1 = FUN_0046939c;
  puVar2 = puVar1 + 0x13;
  do {
    iVar3 = iVar3 + 1;
    *puVar2 = 0;
    puVar2[4] = 0;
    puVar2 = puVar2 + 1;
  } while (iVar3 < 4);
  puVar1[0x10] = 0;
  return;
}


