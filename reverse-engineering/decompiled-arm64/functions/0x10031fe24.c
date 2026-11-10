// rea decompile_all
// name: FUN_10031fe24
// address: 0x10031fe24
// body: available
// range: 0x10031fe24-0x10031feeb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10031fe24(undefined8 param_1,int *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int *piVar3;
  undefined8 *puVar4;
  int *piVar5;
  undefined8 local_38;
  
  local_38 = 0;
  uVar2 = 0xffffffff;
  do {
    uVar1 = param_1;
    FUN_100326f10(param_1,0x30,uVar2);
    if ((int)uVar1 < 0) {
      piVar5 = param_2;
      FUN_100309a1c();
      if (piVar5 == (int *)0x0) {
        return local_38;
      }
      piVar5 = (int *)0x0;
      do {
        piVar3 = param_2;
        FUN_100309a68(param_2,piVar5);
        if (*piVar3 == 1) {
          puVar4 = &local_38;
          FUN_10031ffa8(puVar4,*(undefined8 *)(piVar3 + 2));
          if ((int)puVar4 == 0) {
            return 0;
          }
        }
        piVar5 = (int *)((long)piVar5 + 1);
        piVar3 = param_2;
        FUN_100309a1c();
      } while (piVar5 < piVar3);
      return local_38;
    }
    uVar2 = param_1;
    FUN_100326ea4(param_1,uVar1);
    FUN_100326e98();
    puVar4 = &local_38;
    FUN_10031ffa8(puVar4,uVar2);
    uVar2 = uVar1;
  } while ((int)puVar4 != 0);
  return 0;
}

