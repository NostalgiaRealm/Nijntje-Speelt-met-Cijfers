
/* ==== FUN_00409014 @ 00409014 ==== 
 * signature: char * __register FUN_00409014(char * param_1)
 * body: 00409014-00409026
 */

char * FUN_00409014(char *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = -1;
  do {
    pcVar3 = param_1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar3 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar3;
  } while (cVar1 != '\0');
  return pcVar3 + -1;
}


