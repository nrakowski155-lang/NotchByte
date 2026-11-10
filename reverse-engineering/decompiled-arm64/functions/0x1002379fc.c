// rea decompile_all
// name: FUN_1002379fc
// address: 0x1002379fc
// body: available
// range: 0x1002379fc-0x100237b3f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002379fc(long param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  long extraout_x8;
  undefined1 *puVar2;
  long lVar3;
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [24];
  undefined8 local_70;
  undefined8 uStack_68;
  
  lVar1 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_3,param_2,0x10068acc0,&TargetProtocolRequirement_10068ace8);
  lVar3 = *(long *)(lVar1 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar3 + 0x40) + 0xfU & 0xfffffffffffffff0);
  puVar2 = auStack_90 + -extraout_x8;
  FUN_10003655c(param_1,*(undefined8 *)(param_1 + 0x18));
  Swift::Encoder::_singleValueContainer();
  (**(code **)(param_3 + 0x30))(puVar2,param_2,param_3);
  FUN_10023628c(auStack_88,local_70);
  _swift_getAssociatedConformanceWitness
            (param_3,param_2,lVar1,0x10068acc0,&TargetProtocolRequirement_10068ace0);
  Swift::SingleValueEncodingContainer::_encode(puVar2,lVar1,param_3,local_70,uStack_68);
  (**(code **)(lVar3 + 8))(puVar2,lVar1);
  FUN_100009f08(auStack_88);
  return;
}

