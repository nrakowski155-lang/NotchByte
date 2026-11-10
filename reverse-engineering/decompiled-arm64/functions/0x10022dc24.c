// rea decompile_all
// name: FUN_10022dc24
// address: 0x10022dc24
// body: available
// range: 0x10022dc24-0x10022dd5f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_10022dc24(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,long param_6,undefined8 param_7)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  code *pcVar10;
  undefined8 auStack_90 [2];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  puVar1 = PTR___protocol_requirements_base_descriptor_for_Swift_Numeric_100701910;
  lVar2 = 0;
  local_80 = param_1;
  uStack_78 = param_3;
  local_70 = param_4;
  _swift_getAssociatedTypeWitness
            (0,param_6,param_5,
             PTR___protocol_requirements_base_descriptor_for_Swift_Numeric_100701910,
             PTR___associated_type_descriptor_for_Swift_Numeric_Magnitude_100701048);
  lVar9 = *(long *)(lVar2 + -8);
  uVar6 = *(long *)(lVar9 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar7 = (long)&local_80 - uVar6;
  lVar8 = lVar7 - uVar6;
  Swift::FloatingPoint::get_leastNormalMagnitude();
  lVar3 = param_6;
  _swift_getAssociatedConformanceWitness
            (param_6,param_5,lVar2,puVar1,
             PTR___associated_conformance_descriptor_for_Swift_Numeric_Swift_Numeric_Magnitude__Swift_Numeric_1007018f8
            );
  Swift::Numeric::__infix(lVar8,param_2,lVar7,lVar2,lVar3);
  pcVar10 = *(code **)(lVar9 + 8);
  (*pcVar10)(lVar7,lVar2);
  uVar5 = *(undefined8 *)(param_6 + 8);
  *(undefined8 *)(lVar8 + -0x10) = param_7;
  uVar4 = local_80;
  FUN_10022dd60(local_80,lVar8,param_2,uStack_78,local_70,param_5,lVar2,uVar5);
  (*pcVar10)(lVar8,lVar2);
  return (uint)uVar4 & 1;
}

