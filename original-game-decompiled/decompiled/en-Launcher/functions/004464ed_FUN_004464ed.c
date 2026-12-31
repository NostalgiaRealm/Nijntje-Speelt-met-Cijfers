
/* ==== FUN_004464ed @ 004464ed ==== 
 * signature: undefined __register FUN_004464ed(int * param_1, int param_2)
 * body: 004464ed-004464ef
 */

void FUN_004464ed(int *param_1,int param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x3c))();
  if (cVar1 != '\0') {
    FUN_00448680((int *)param_1[6],param_2);
  }
  return;
}


