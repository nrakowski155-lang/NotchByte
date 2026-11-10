// rea decompile_all
// name: FUN_10031a340
// address: 0x10031a340
// body: available
// range: 0x10031a340-0x10031a60b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10031a340(undefined8 param_1,undefined8 *param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  char *pcVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long *plVar9;
  ulong uVar10;
  long lVar11;
  undefined8 *puVar12;
  
  puVar8 = param_2;
  FUN_100309a1c();
  if (puVar8 != (undefined8 *)0x0) {
    puVar8 = (undefined8 *)0x0;
    do {
      puVar12 = param_2;
      FUN_100309a68(param_2,puVar8);
      FUN_1002a0bec(param_3,"%*sPolicy: ");
      FUN_1002983a0(param_3,*puVar12);
      FUN_10029eb00(param_3,"\n");
      puVar12 = (undefined8 *)puVar12[1];
      if ((puVar12 != (undefined8 *)0x0) &&
         (puVar7 = puVar12, FUN_100309a1c(), puVar7 != (undefined8 *)0x0)) {
        puVar7 = (undefined8 *)0x0;
        do {
          puVar2 = puVar12;
          FUN_100309a68(puVar12,puVar7);
          iVar1 = (int)*puVar2;
          FUN_1002fcd80();
          if (iVar1 == 0xa5) {
            FUN_1002a0bec(param_3,"%*sUser Notice:\n");
            plVar9 = (long *)puVar2[1];
            lVar11 = *plVar9;
            if (lVar11 != 0) {
              FUN_1002a0bec(param_3,"%*sOrganization: %.*s\n");
              FUN_100309a1c();
              FUN_1002a0bec(param_3,"%*sNumber%s: ");
              lVar3 = *(long *)(lVar11 + 8);
              FUN_100309a1c();
              if (lVar3 != 0) {
                uVar10 = 0;
                do {
                  lVar3 = *(long *)(lVar11 + 8);
                  FUN_100309a68(lVar3,uVar10);
                  if (uVar10 != 0) {
                    FUN_10029eb00(param_3,", ");
                  }
                  if (lVar3 == 0) {
                    FUN_10029eb00(param_3,"(null)");
                  }
                  else {
                    lVar4 = 0;
                    FUN_10031f408(0,lVar3);
                    if (lVar4 == 0) goto LAB_10031a5b8;
                    FUN_10029eb00(param_3,lVar4);
                    FUN_1002fc508(lVar4);
                  }
                  uVar10 = uVar10 + 1;
                  uVar5 = *(ulong *)(lVar11 + 8);
                  FUN_100309a1c();
                } while (uVar10 < uVar5);
              }
              FUN_10029eb00(param_3,"\n");
            }
            if (plVar9[1] != 0) {
              pcVar6 = "%*sExplicit Text: %.*s\n";
              goto LAB_10031a580;
            }
          }
          else if (iVar1 == 0xa4) {
            pcVar6 = "%*sCPS: %.*s\n";
LAB_10031a580:
            FUN_1002a0bec(param_3,pcVar6);
          }
          else {
            FUN_1002a0bec(param_3,"%*sUnknown Qualifier: ");
            FUN_1002983a0(param_3,*puVar2);
            FUN_10029eb00(param_3,"\n");
          }
LAB_10031a5b8:
          puVar7 = (undefined8 *)((long)puVar7 + 1);
          puVar2 = puVar12;
          FUN_100309a1c();
        } while (puVar7 < puVar2);
      }
      puVar8 = (undefined8 *)((long)puVar8 + 1);
      puVar12 = param_2;
      FUN_100309a1c();
    } while (puVar8 < puVar12);
  }
  return 1;
}

