
/* ==== FUN_00408ffc @ 00408ffc ==== 
 * signature: int __register FUN_00408ffc(char * param_1)
 * body: 00408ffc-00409012
 */

int FUN_00408ffc(char *param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = -1;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return -2 - iVar2;
}


