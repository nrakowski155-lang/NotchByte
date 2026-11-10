// rea decompile_all
// name: FUN_10031bbb4
// address: 0x10031bbb4
// body: available
// range: 0x10031bbb4-0x10031bc97 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10031bc94 to 0x10029eb00 FUN_10029eb00 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10031bbb4(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  bool bVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  
  FUN_1002a0bec(param_1,"%*s%s:\n%*s");
  bVar2 = false;
  puVar5 = &DAT_10072d6f0;
  pcVar4 = "Unused";
  do {
    uVar1 = *puVar5;
    while (uVar3 = param_3, FUN_100296e14(param_3,uVar1), (int)uVar3 == 0) {
      pcVar4 = *(char **)(puVar5 + 8);
      if (pcVar4 == (char *)0x0) {
        if (bVar2) goto LAB_10031bc68;
        pcVar4 = "<EMPTY>\n";
        goto LAB_10031bc7c;
      }
      puVar5 = puVar5 + 6;
      uVar1 = *puVar5;
    }
    if (bVar2) {
      FUN_10029eb00(param_1,", ");
    }
    FUN_10029eb00(param_1,pcVar4);
    pcVar4 = *(char **)(puVar5 + 8);
    puVar5 = puVar5 + 6;
    bVar2 = true;
  } while (pcVar4 != (char *)0x0);
LAB_10031bc68:
  pcVar4 = "\n";
LAB_10031bc7c:
  FUN_10029eb00(param_1,pcVar4);
  return;
}

