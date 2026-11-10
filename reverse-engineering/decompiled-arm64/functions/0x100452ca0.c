// rea decompile_all
// name: FUN_100452ca0
// address: 0x100452ca0
// body: available
// range: 0x100452ca0-0x100452d1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100452ca0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,code *param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long unaff_x21;
  
  uVar2 = 0;
  uVar1 = param_2;
  uVar3 = param_5;
  (*param_6)();
  if (unaff_x21 == 0) {
    _swift_unknownObjectRetain();
    FUN_100266cbc(param_2);
    *param_1 = uVar1;
    param_1[1] = param_5;
    param_1[2] = uVar2;
    param_1[3] = uVar3;
  }
  else {
    FUN_100266cbc(param_2);
  }
  return;
}

