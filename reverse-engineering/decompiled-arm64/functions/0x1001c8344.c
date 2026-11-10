// rea decompile_all
// name: thunk_FUN_1001c8348
// address: 0x1001c8344
// body: available
// range: 0x1001c8344-0x1001c8347 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_1001c8348(undefined8 param_1,undefined8 param_2,long param_3,long param_4)

{
  Optional OVar1;
  undefined7 extraout_var;
  undefined1 auVar2 [16];
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  uStack_38 = *(undefined8 *)(param_3 + 0x18);
  uStack_40 = *(undefined8 *)(param_3 + 0x10);
  auVar2 = NEON_ext(*(undefined1 (*) [16])(param_4 + -0x10),*(undefined1 (*) [16])(param_4 + -0x10),
                    8,1);
  uStack_28 = auVar2._8_8_;
  uStack_30 = auVar2._0_8_;
  FUN_1001c6954(0xff,&uStack_40);
  OVar1 = Swift::Optional::typeMetadataAccessor();
  (**(code **)(*(long *)(CONCAT71(extraout_var,OVar1.value) + -8) + 0x38))
            (param_1,1,1,CONCAT71(extraout_var,OVar1.value));
  return;
}

