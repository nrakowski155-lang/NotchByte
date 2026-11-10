// rea decompile_all
// name: FUN_100475154
// address: 0x100475154
// body: available
// range: 0x100475154-0x10047522f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100475154(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  undefined8 param_5,long param_6,undefined8 param_7)

{
  Optional OVar1;
  long lVar2;
  undefined1 auStack_a0 [16];
  long local_90;
  undefined8 uStack_88;
  long local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  String local_60;
  
  lVar2 = *(long *)(*(long *)(param_4 + -8) + 0x40);
  (**(code **)(*(long *)(param_4 + -8) + 0x10))
            (auStack_a0 + -(lVar2 + 0xfU & 0xfffffffffffffff0),param_2);
  local_60 = Swift::String::_init
                       (auStack_a0 + -(lVar2 + 0xfU & 0xfffffffffffffff0),param_4,
                        *(undefined8 *)(param_6 + 0x28),
                        *(undefined8 *)(*(long *)(*(long *)(param_6 + 8) + 8) + 8));
  local_90 = param_4;
  uStack_88 = param_5;
  local_80 = param_6;
  uStack_78 = param_7;
  local_70 = param_3;
  OVar1 = Swift::Optional::typeMetadataAccessor();
  FUN_100475714(param_1,FUN_100475ee0,auStack_a0,OVar1.value);
  _swift_bridgeObjectRelease(local_60.bridgeObject);
  return;
}

