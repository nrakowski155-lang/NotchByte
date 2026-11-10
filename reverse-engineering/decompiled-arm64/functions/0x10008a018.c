// rea decompile_all
// name: FUN_10008a018
// address: 0x10008a018
// body: available
// range: 0x10008a018-0x10008a0fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10008a018(char *param_1,ulong param_2)

{
  UnsafeBufferPointer<__int8> UVar1;
  uint uVar2;
  void *pvVar4;
  String SVar5;
  undefined1 auVar6 [16];
  char *local_40;
  ulong uStack_38;
  void *pvVar3;
  
  local_40 = param_1;
  uStack_38 = param_2;
  _swift_bridgeObjectRetain(param_2);
  SVar5 = Swift::String::_init
                    (&local_40,PTR___type_metadata_for_Swift_String_100701480,
                     PTR___protocol_witness_table_for_Swift_String___Swift_LosslessStringConvertible_in_Swift_1007014c8
                     ,
                     PTR___protocol_witness_table_for_Swift_String___Swift_Sequence_in_Swift_1007014a0
                    );
  pvVar3 = SVar5.bridgeObject;
  if (((ulong)pvVar3 >> 0x3c & 1) != 0) {
    FUN_10008a380();
    _swift_bridgeObjectRelease(pvVar3);
    pvVar3 = SVar5.bridgeObject;
  }
  pvVar4 = SVar5.bridgeObject;
  if (((ulong)pvVar3 >> 0x3d & 1) == 0) {
    if (((ulong)SVar5.str >> 0x3c & 1) == 0) {
      pvVar3 = pvVar4;
      UVar1 = Swift::_StringObject::get_sharedUTF8((_StringObject)SVar5.str);
      uVar2 = (uint)pvVar3;
    }
    else {
      UVar1.unknown = (undefined *)(((ulong)pvVar4 & 0xfffffffffffffff) + 0x20);
      uVar2 = (uint)SVar5.str;
    }
    SVar5.bridgeObject = pvVar4;
    SVar5.str = local_40;
  }
  else {
    uVar2 = SVar5.bridgeObject._7_1_ & 0xf;
    uStack_38 = (ulong)pvVar4 & 0xffffffffffffff;
    UVar1.unknown = (undefined *)&local_40;
  }
  local_40 = SVar5.str;
  FUN_10008a0fc(UVar1.unknown);
  _swift_bridgeObjectRelease(SVar5.bridgeObject);
  auVar6._8_4_ = uVar2 & 1;
  auVar6._0_8_ = UVar1.unknown;
  auVar6._12_4_ = 0;
  return auVar6;
}

