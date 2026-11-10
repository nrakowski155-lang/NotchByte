// rea decompile_all
// name: FUN_10031feec
// address: 0x10031feec
// body: available
// range: 0x10031feec-0x10031ffa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10031feec(undefined8 *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 **ppuVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *local_38;
  
  local_38 = (undefined8 *)0x0;
  FUN_100321ee0(param_1,0xb1,0,0);
  if (param_1 == (undefined8 *)0x0) {
    puVar5 = (undefined8 *)0x0;
  }
  else {
    puVar2 = param_1;
    FUN_100309a1c();
    puVar4 = (undefined8 *)0x0;
    puVar5 = puVar4;
    if (puVar2 != (undefined8 *)0x0) {
      do {
        puVar5 = param_1;
        FUN_100309a68(param_1,puVar4);
        iVar1 = (int)*puVar5;
        FUN_1002fcd80();
        if ((iVar1 == 0xb2) && (*(int *)puVar5[1] == 6)) {
          ppuVar3 = &local_38;
          FUN_10031ffa8(ppuVar3,*(undefined8 *)((int *)puVar5[1] + 2));
          puVar5 = local_38;
          if ((int)ppuVar3 == 0) break;
        }
        puVar4 = (undefined8 *)((long)puVar4 + 1);
        puVar2 = param_1;
        FUN_100309a1c();
        puVar5 = local_38;
      } while (puVar4 < puVar2);
    }
    FUN_10031c700(param_1);
  }
  return puVar5;
}

