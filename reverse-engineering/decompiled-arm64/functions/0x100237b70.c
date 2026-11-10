// rea decompile_all
// name: FUN_100237b70
// address: 0x100237b70
// body: available
// range: 0x100237b70-0x100237cc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100237b70(undefined8 param_1,long param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  long extraout_x8;
  long unaff_x21;
  undefined8 local_90;
  undefined1 auStack_88 [24];
  undefined8 local_70;
  
  lVar1 = 0;
  local_90 = param_1;
  _swift_getAssociatedTypeWitness
            (0,param_4,param_3,0x10068acc0,&TargetProtocolRequirement_10068ace8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(*(long *)(lVar1 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  FUN_10003655c(param_2,*(undefined8 *)(param_2 + 0x18));
  Swift::Decoder::_singleValueContainer();
  if (unaff_x21 == 0) {
    FUN_10003655c(auStack_88,local_70);
    _swift_getAssociatedConformanceWitness
              (param_4,param_3,lVar1,0x10068acc0,&TargetProtocolRequirement_10068acd8);
    Swift::SingleValueDecodingContainer::_decode();
    (**(code **)(param_4 + 0x48))(local_90,auStack_88 + (-8 - extraout_x8),param_3,param_4);
    FUN_100009f08(auStack_88);
  }
  FUN_100009f08(param_2);
  return;
}

