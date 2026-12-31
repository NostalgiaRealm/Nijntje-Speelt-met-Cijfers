
/* ==== thunk_FUN_0040918a @ 0040917e ==== 
 * signature: char * __register thunk_FUN_0040918a(char * param_1, char param_2)
 * body: 0040917e-0040917f
 * thunk to: FUN_0040918a
 */

char * thunk_FUN_0040918a(char *param_1,char param_2)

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


