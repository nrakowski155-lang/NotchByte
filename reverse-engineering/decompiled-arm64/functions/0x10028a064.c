// rea decompile_all
// name: FUN_10028a064
// address: 0x10028a064
// body: available
// range: 0x10028a064-0x10028a24b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_10028a064(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined4 param_7,undefined8 param_8,
                  undefined8 param_9)

{
  long lVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  uint extraout_w8;
  uint uVar8;
  long extraout_x8;
  long unaff_x21;
  long alStack_f0 [7];
  undefined4 auStack_b8 [2];
  undefined8 uStack_b0;
  byte abStack_a8 [8];
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  long local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_CryptoKit_HashFunction_1006febb0;
  lVar4 = 0;
  local_98 = param_2;
  local_90 = param_1;
  local_88 = param_5;
  uStack_80 = param_6;
  _swift_getAssociatedTypeWitness
            (0,param_9,param_8,
             PTR___protocol_requirements_base_descriptor_for_CryptoKit_HashFunction_1006febb0,
             PTR___associated_type_descriptor_for_CryptoKit_HashFunction_Digest_1006feb00);
  local_78 = *(long *)(lVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_78 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar1 = -extraout_x8;
  uVar5 = param_9;
  _swift_getAssociatedConformanceWitness
            (param_9,param_8,lVar4,puVar2,
             PTR___associated_conformance_descriptor_for_CryptoKit_HashFunction_CryptoKit_HashFunction_Digest__CryptoKit_Digest_1006feb88
            );
  lVar6 = lVar4;
  lVar7 = lVar4;
  FUN_1002903d4();
  uVar8 = extraout_w8;
  if (unaff_x21 == 0) {
    local_a0 = uVar5;
    local_70 = param_3;
    uStack_68 = param_4;
    FUN_10008645c(param_3,param_4);
    FUN_10027c96c();
    (extension_CryptoKit)::CryptoKit::HashFunction::_hash
              ((long)&local_a0 + lVar1,&local_70,param_8,
               PTR___type_metadata_for_Foundation_Data_1006fd778,param_9,param_3);
    FUN_1000863a4(local_70,uStack_68);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    *(undefined8 *)((long)alStack_f0 + lVar1) = param_8;
    *(undefined8 *)((long)alStack_f0 + lVar1 + 8) = param_9;
    uVar3 = uStack_80;
    uVar5 = local_88;
    *(undefined8 *)((long)alStack_f0 + lVar1 + 0x10) = local_98;
    *(undefined8 *)((long)alStack_f0 + lVar1 + 0x18) = uVar5;
    *(undefined8 *)((long)alStack_f0 + lVar1 + 0x20) = uVar3;
    *(undefined8 *)((long)alStack_f0 + lVar1 + 0x28) = local_90;
    *(long *)((long)alStack_f0 + lVar1 + 0x30) = lVar6;
    *(int *)((long)auStack_b8 + lVar1) = (int)lVar7;
    *(undefined8 *)((long)&uStack_b0 + lVar1) = local_a0;
    abStack_a8[lVar1] = (byte)param_7 & 1;
    abStack_a8[lVar1 + 1] = (byte)((uint)param_7 >> 8) & 1;
    Foundation::ContiguousBytes::_withUnsafeBytes();
    (**(code **)(local_78 + 8))((long)&local_a0 + lVar1,lVar4);
    uVar8 = (uint)(byte)local_70;
  }
  return uVar8 & 1;
}

