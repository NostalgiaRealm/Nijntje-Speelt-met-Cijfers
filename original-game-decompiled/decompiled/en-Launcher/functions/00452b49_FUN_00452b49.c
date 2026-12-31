
/* ==== FUN_00452b49 @ 00452b49 ==== 
 * signature: undefined __register FUN_00452b49(int * param_1, int param_2, undefined4 param_3)
 * body: 00452b49-00452b75
 */

void FUN_00452b49(int *param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = FUN_00403674(param_1,param_2,param_3);
  if (cVar1 == '\0') {
    *(undefined4 *)(param_2 + 0xc) = 0;
  }
  else {
    *(undefined4 *)(param_2 + 0xc) = 1;
  }
  return;
}


