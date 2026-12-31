
/* ==== FUN_0046b064 @ 0046b064 ==== 
 * signature: undefined __register FUN_0046b064(int param_1)
 * body: 0046b064-0046b0a4
 */

void FUN_0046b064(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x6c);
  *(undefined4 **)(param_1 + 0x168) = puVar1;
  *puVar1 = FUN_0046a408;
  iVar2 = 0;
  puVar1 = puVar1 + 0xf;
  do {
    *puVar1 = 0;
    puVar1[-4] = 0;
    puVar1[8] = 0;
    puVar1[4] = 0;
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 1;
  } while (iVar2 < 4);
  return;
}


