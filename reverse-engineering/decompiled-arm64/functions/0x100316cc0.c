// rea decompile_all
// name: FUN_100316cc0
// address: 0x100316cc0
// body: available
// range: 0x100316cc0-0x100316f77 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_100316cc0(undefined8 param_1,undefined8 *param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  bool bVar3;
  undefined8 *unaff_x21;
  
  iVar1 = (int)*param_2;
  FUN_1002fcd80();
  if (iVar1 == 0x390) {
    FUN_100316c00();
    if (param_2 == (undefined8 *)0x0) {
      FUN_10029eb00(param_1," (INVALID PSS PARAMETERS)\n");
      unaff_x21 = (undefined8 *)0x0;
      bVar3 = 0 < (int)param_1;
      goto LAB_100316e30;
    }
    uVar2 = param_1;
    FUN_10029eb00(param_1,"\n");
    if (((0 < (int)uVar2) && (uVar2 = param_1, FUN_10029ee6c(param_1,param_3,0x80), (int)uVar2 != 0)
        ) && (uVar2 = param_1, FUN_10029eb00(param_1,"Hash Algorithm: "), 0 < (int)uVar2)) {
      if ((undefined8 *)*param_2 == (undefined8 *)0x0) {
        uVar2 = param_1;
        FUN_10029eb00(param_1,"sha1 (default)");
        iVar1 = (int)uVar2;
      }
      else {
        uVar2 = param_1;
        FUN_1002983a0(param_1,*(undefined8 *)*param_2);
        iVar1 = (int)uVar2;
      }
      if (((0 < iVar1) && (uVar2 = param_1, FUN_10029eb00(param_1,"\n"), 0 < (int)uVar2)) &&
         ((uVar2 = param_1, FUN_10029ee6c(param_1,param_3,0x80), (int)uVar2 != 0 &&
          (uVar2 = param_1, FUN_10029eb00(param_1,"Mask Algorithm: "), 0 < (int)uVar2)))) {
        unaff_x21 = (undefined8 *)param_2[1];
        if (unaff_x21 == (undefined8 *)0x0) {
          uVar2 = param_1;
          FUN_10029eb00(param_1,"mgf1 with sha1 (default)");
          iVar1 = (int)uVar2;
          unaff_x21 = (undefined8 *)0x0;
LAB_100316e84:
          if (0 < iVar1) {
            FUN_10029eb00(param_1,"\n");
            uVar2 = param_1;
            FUN_10029ee6c(param_1,param_3,0x80);
            if (((int)uVar2 != 0) &&
               (uVar2 = param_1, FUN_10029eb00(param_1,"Salt Length: 0x"), 0 < (int)uVar2)) {
              if (param_2[2] == 0) {
                uVar2 = param_1;
                FUN_10029eb00(param_1,"14 (default)");
                iVar1 = (int)uVar2;
              }
              else {
                uVar2 = param_1;
                FUN_10029a5f0();
                iVar1 = (int)uVar2;
              }
              if (0 < iVar1) {
                FUN_10029eb00(param_1,"\n");
                uVar2 = param_1;
                FUN_10029ee6c(param_1,param_3,0x80);
                if (((int)uVar2 != 0) &&
                   (uVar2 = param_1, FUN_10029eb00(param_1,"Trailer Field: 0x"), 0 < (int)uVar2)) {
                  if (param_2[3] == 0) goto LAB_100316f48;
                  uVar2 = param_1;
                  FUN_10029a5f0();
                  iVar1 = (int)uVar2;
                  goto LAB_100316f58;
                }
              }
            }
          }
        }
        else {
          FUN_100316f78();
          if (unaff_x21 == (undefined8 *)0x0) {
            uVar2 = param_1;
            FUN_10029eb00(param_1,"INVALID");
            iVar1 = (int)uVar2;
            goto LAB_100316e84;
          }
          uVar2 = param_1;
          FUN_1002983a0(param_1,*(undefined8 *)param_2[1]);
          if ((0 < (int)uVar2) && (uVar2 = param_1, FUN_10029eb00(param_1," with "), 0 < (int)uVar2)
             ) {
            uVar2 = param_1;
            FUN_1002983a0(param_1,*unaff_x21);
            iVar1 = (int)uVar2;
            goto LAB_100316e84;
          }
        }
        goto LAB_100316e2c;
      }
    }
    unaff_x21 = (undefined8 *)0x0;
  }
  else {
    FUN_10032f960();
LAB_100316f48:
    uVar2 = param_1;
    FUN_10029eb00(param_1,"BC (default)");
    iVar1 = (int)uVar2;
LAB_100316f58:
    if (0 < iVar1) {
      FUN_10029eb00(param_1,"\n");
      bVar3 = true;
      goto LAB_100316e30;
    }
  }
LAB_100316e2c:
  bVar3 = false;
LAB_100316e30:
  FUN_10029d030(param_2,&DAT_10072ca68);
  FUN_1003278c0(unaff_x21);
  return bVar3;
}

