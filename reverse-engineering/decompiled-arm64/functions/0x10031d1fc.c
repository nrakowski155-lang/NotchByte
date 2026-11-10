// rea decompile_all
// name: FUN_10031d1fc
// address: 0x10031d1fc
// body: available
// range: 0x10031d1fc-0x10031d3d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10031d1fc(undefined8 *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  char *pcVar2;
  undefined8 *puVar3;
  int iVar4;
  
  puVar3 = param_1;
  FUN_100309a1c();
  if (puVar3 != (undefined8 *)0x0) {
    FUN_1002a0bec(param_2,"%*s%s:\n");
  }
  puVar3 = param_1;
  FUN_100309a1c();
  if (puVar3 != (undefined8 *)0x0) {
    puVar3 = (undefined8 *)0x0;
    do {
      puVar1 = param_1;
      FUN_100309a68(param_1,puVar3);
      FUN_1002a0bec(param_2,"%*s");
      if (*(int *)*puVar1 == 7) {
        iVar4 = **(int **)((int *)*puVar1 + 2);
        FUN_10029eb00(param_2,"IP:");
        if (iVar4 == 8) {
          pcVar2 = "%d.%d.%d.%d/%d.%d.%d.%d";
        }
        else {
          if (iVar4 == 0x20) {
            for (iVar4 = 0;
                (FUN_1002a0bec(param_2,"%X"), pcVar2 = "/", iVar4 == 7 ||
                (pcVar2 = ":", iVar4 != 0xf)); iVar4 = iVar4 + 1) {
              FUN_10029eb00(param_2,pcVar2);
            }
            goto LAB_10031d394;
          }
          pcVar2 = "IP Address:<invalid>";
        }
        FUN_1002a0bec(param_2,pcVar2);
      }
      else {
        FUN_100318e48(param_2);
      }
LAB_10031d394:
      FUN_10029eb00(param_2,"\n");
      puVar3 = (undefined8 *)((long)puVar3 + 1);
      puVar1 = param_1;
      FUN_100309a1c();
    } while (puVar3 < puVar1);
  }
  return;
}

