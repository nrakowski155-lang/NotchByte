// rea decompile_all
// name: FUN_10022dfa4
// address: 0x10022dfa4
// body: available
// range: 0x10022dfa4-0x10022e073 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_10022dfa4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5,undefined8 param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 auStack_a0 [16];
  long local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_70;
  long lStack_68;
  undefined8 local_60;
  
  uVar1 = 0x10062aa30;
  local_70 = param_4;
  lStack_68 = param_5;
  local_60 = param_6;
  _swift_getKeyPath(0x10062aa30,&local_70);
  uVar2 = 0;
  local_90 = param_5;
  uStack_88 = param_6;
  local_80 = uVar1;
  _swift_getAssociatedTypeWitness
            (0,param_5,param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Numeric_100701910,
             PTR___associated_type_descriptor_for_Swift_Numeric_Magnitude_100701048);
  FUN_10022dd60(param_1,param_2,param_3,FUN_10022e0c0,auStack_a0,param_4,uVar2,
                *(undefined8 *)(param_5 + 8),param_6);
  _swift_release(uVar1);
  return (uint)param_1 & 1;
}

