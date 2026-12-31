
/* ==== FUN_00473dfc @ 00473dfc ==== 
 * signature: undefined __register FUN_00473dfc(IID * param_1, int * param_2)
 * body: 00473dfc-00473e20
 */

void FUN_00473dfc(IID *param_1,int *param_2)

{
  LPVOID *ppv;
  uint uVar1;
  
  ppv = (LPVOID *)FUN_00405c18(param_2);
  uVar1 = CoCreateInstance(param_1,(LPUNKNOWN)0x0,5,(IID *)&DAT_00473e24,ppv);
  FUN_00473de4(uVar1);
  return;
}


