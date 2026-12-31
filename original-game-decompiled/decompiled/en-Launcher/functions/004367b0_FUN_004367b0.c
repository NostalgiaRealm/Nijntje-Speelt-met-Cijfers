
/* ==== FUN_004367b0 @ 004367b0 ==== 
 * signature: undefined __register FUN_004367b0(int * param_1, undefined4 param_2)
 * body: 004367b0-004367dd
 */

void FUN_004367b0(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  for (; param_1 != (int *)0x0; param_1 = (int *)param_1[0xc]) {
    uVar1 = FUN_00403604(param_1,(int)&PTR_FUN_0044bc7c);
    if ((char)uVar1 != '\0') {
      FUN_00451644((int)param_1,param_2);
    }
  }
  return;
}


