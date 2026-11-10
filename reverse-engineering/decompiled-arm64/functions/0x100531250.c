// rea decompile_all
// name: FUN_100531250
// address: 0x100531250
// body: available
// range: 0x100531250-0x1005312bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100531250(long *param_1,undefined8 param_2,code *param_3,code *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined8 local_40;
  undefined8 uStack_38;
  
  if (*param_1 == 0) {
    FUN_1001d5f9c();
    uVar1 = param_2;
    (*param_3)();
    uVar2 = uVar1;
    (*param_4)();
    puVar3 = 
    PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40;
    local_40 = uVar1;
    uStack_38 = uVar2;
    _swift_getWitnessTable
              (PTR__SwiftUI__SwiftUI___ConditionalContent<undefined,undefined>_>SwiftUI__View_1006fff40
               ,param_2,&local_40);
    *param_1 = (long)puVar3;
  }
  return;
}

