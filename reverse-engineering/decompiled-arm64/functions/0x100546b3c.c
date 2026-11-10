// rea decompile_all
// name: FUN_100546b3c
// address: 0x100546b3c
// body: available
// range: 0x100546b3c-0x100546c07 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100546b3c(ulong param_1,long param_2)

{
  code *pcVar1;
  ulong uVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_2 + 0x28);
  uVar2 = param_1;
  FUN_100595e50(param_1,lVar3);
  if ((uVar2 & 1) == 0) {
    uVar2 = param_1;
    (**(code **)(lVar3 + 0x10))(param_1,lVar3);
    if (SBORROW8(uVar2,1)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100546c08);
      (*pcVar1)();
    }
    FUN_100596098(uVar2 - 1,1,0,param_1,*(undefined8 *)(*(long *)(param_2 + 0x10) + 8));
  }
  else {
    (**(code **)(lVar3 + 0x10))(param_1,lVar3);
  }
  FUN_10053d084();
  return;
}

