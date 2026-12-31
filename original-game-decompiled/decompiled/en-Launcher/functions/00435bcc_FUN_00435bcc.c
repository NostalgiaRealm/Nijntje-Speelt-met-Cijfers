
/* ==== FUN_00435bcc @ 00435bcc ==== 
 * signature: undefined __register FUN_00435bcc(int * param_1, uint * param_2)
 * body: 00435bcc-00435be9
 */

void FUN_00435bcc(int *param_1,uint *param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x20))();
  if (cVar1 != '\0') {
    FUN_00436c60(param_1[6],param_2);
  }
  return;
}


