
/* ==== FUN_00439f68 @ 00439f68 ==== 
 * signature: undefined __register FUN_00439f68(int param_1, int * param_2)
 * body: 00439f68-00439faf
 */

void FUN_00439f68(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00403604(param_2,(int)FUN_00433074);
  if ((char)uVar1 == '\0') {
    FUN_0043555c((int *)(param_1 + 0x198),(int)param_2);
  }
  else {
    FUN_0043555c((int *)(param_1 + 0x194),(int)param_2);
    FUN_0043555c((int *)(param_1 + 0x19c),(int)param_2);
  }
  param_2[0xc] = 0;
  return;
}


