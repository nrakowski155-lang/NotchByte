// rea decompile_all
// name: FUN_100284df0
// address: 0x100284df0
// body: available
// range: 0x100284df0-0x100284f7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_100284df0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,ulong param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  long extraout_x8;
  long lVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined1 auStack_80 [8];
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  lVar1 = 0;
  local_78 = param_5;
  _swift_getAssociatedTypeWitness
            (0,param_8,param_7,
             PTR___protocol_requirements_base_descriptor_for_CryptoKit_HashFunction_1006febb0,
             PTR___associated_type_descriptor_for_CryptoKit_HashFunction_Digest_1006feb00);
  lVar2 = *(long *)(lVar1 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar2 + 0x40) + 0xfU & 0xfffffffffffffff0);
  puVar3 = auStack_80 + -extraout_x8;
  local_70 = param_3;
  uStack_68 = param_4;
  if ((param_6 & 1) == 0) {
    FUN_10008645c(param_3,param_4);
    FUN_10027c96c();
    (extension_CryptoKit)::CryptoKit::HashFunction::_hash
              (puVar3,&local_70,param_7,PTR___type_metadata_for_Foundation_Data_1006fd778,param_8,
               param_3);
    FUN_1000863a4(local_70,uStack_68);
    uVar4 = 1;
  }
  else {
    FUN_10008645c(param_3,param_4);
    FUN_10027c96c();
    (extension_CryptoKit)::CryptoKit::HashFunction::_hash
              (puVar3,&local_70,param_7,PTR___type_metadata_for_Foundation_Data_1006fd778,param_8,
               param_3);
    FUN_1000863a4(local_70,uStack_68);
    uVar4 = 2;
  }
  _swift_getAssociatedConformanceWitness
            (param_8,param_7,lVar1,
             PTR___protocol_requirements_base_descriptor_for_CryptoKit_HashFunction_1006febb0,
             PTR___associated_conformance_descriptor_for_CryptoKit_HashFunction_CryptoKit_HashFunction_Digest__CryptoKit_Digest_1006feb88
            );
  FUN_100287e04(param_1,param_2,puVar3,uVar4,local_78,lVar1,param_8);
  (**(code **)(lVar2 + 8))(puVar3,lVar1);
  return (uint)param_1 & 1;
}

