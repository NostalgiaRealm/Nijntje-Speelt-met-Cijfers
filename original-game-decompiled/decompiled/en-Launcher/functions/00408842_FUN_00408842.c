
/* ==== FUN_00408842 @ 00408842 ==== 
 * signature: char __register FUN_00408842(undefined * param_1, undefined1 * param_2)
 * body: 00408842-00408843
 */

char FUN_00408842(undefined *param_1,undefined1 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined1 *puVar3;
  undefined1 *puVar4;
  float10 fStack_14;
  undefined *puStack_8;
  
  puVar3 = &stack0xfffffffc;
  puVar4 = &stack0xfffffffc;
  puStack_8 = param_1;
  cVar1 = FUN_00409e8c(param_1,&fStack_14);
  if (cVar1 == '\0') {
    FUN_00408778();
    iVar2 = FUN_004053a0((int)DAT_0048478c);
    cVar1 = FUN_00408808(DAT_0048478c,iVar2,extraout_ECX,(int)puVar3);
    if (cVar1 == '\0') {
      iVar2 = FUN_004053a0((int)DAT_00484790);
      cVar1 = FUN_00408808(DAT_00484790,iVar2,extraout_ECX_00,(int)puVar4);
      if (cVar1 != '\0') {
        *param_2 = 0;
      }
    }
    else {
      *param_2 = 1;
    }
  }
  else {
    *param_2 = fStack_14 != (float10)0.0;
  }
  return cVar1;
}


