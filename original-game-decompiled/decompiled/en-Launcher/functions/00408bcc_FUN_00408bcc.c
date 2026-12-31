
/* ==== FUN_00408bcc @ 00408bcc ==== 
 * signature: undefined __register FUN_00408bcc(undefined * param_1)
 * body: 00408bcc-00408bdd
 */

void FUN_00408bcc(undefined *param_1)

{
  LPCSTR lpFileName;
  
  lpFileName = FUN_00404688(param_1);
  GetFileAttributesA(lpFileName);
  return;
}


