
/* ==== FUN_00433f16 @ 00433f16 ==== 
 * signature: undefined __register FUN_00433f16(int * param_1, undefined4 param_2)
 * body: 00433f16-00433f17
 */

void FUN_00433f16(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  HWND pHVar3;
  int iStack_c;
  undefined4 uStack_8;
  
  uStack_8 = param_2;
  puVar2 = (undefined4 *)FUN_004026dc(8);
  *puVar2 = uStack_8;
  pHVar3 = FUN_00433ef0();
  puVar2[1] = pHVar3;
  cVar1 = FUN_00433ebc(param_1,(int)pHVar3,&iStack_c);
  if (cVar1 == '\0') {
    FUN_004178b4(param_1,(int)puVar2);
  }
  else {
    FUN_00417a8c(param_1,iStack_c,(int)puVar2);
  }
  return;
}


