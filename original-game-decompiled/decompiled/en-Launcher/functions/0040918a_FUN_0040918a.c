
/* ==== FUN_0040918a @ 0040918a ==== 
 * signature: char * __register FUN_0040918a(char * param_1, char param_2)
 * body: 00409182-00409190
 */

char * FUN_0040918a(char *param_1,char param_2)

{
  while( true ) {
    if (param_2 == *param_1) {
      return param_1;
    }
    if (*param_1 == '\0') break;
    param_1 = param_1 + 1;
  }
  return (char *)0x0;
}


