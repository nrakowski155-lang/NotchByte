// rea decompile_all
// name: FUN_1002241e0
// address: 0x1002241e0
// body: available
// range: 0x1002241e0-0x100224327 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1002241e0(long param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  code *pcVar9;
  ulong uVar10;
  
  lVar5 = *(long *)(param_3 + 0x10);
  lVar7 = *(long *)(lVar5 + -8);
  (**(code **)(lVar7 + 0x10))(param_1,param_2,lVar5);
  lVar7 = *(long *)(lVar7 + 0x40) + 7;
  puVar4 = (undefined8 *)(lVar7 + param_1 & 0xfffffffffffffff8);
  puVar2 = (undefined8 *)(lVar7 + param_2 & 0xfffffffffffffff8);
  uVar1 = puVar2[1];
  *puVar4 = *puVar2;
  puVar4[1] = uVar1;
  puVar4[2] = puVar2[2];
  *(undefined1 *)(puVar4 + 3) = *(undefined1 *)(puVar2 + 3);
  lVar7 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x18),lVar5,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar5 = *(long *)(lVar7 + -8);
  uVar10 = (ulong)*(byte *)(lVar5 + 0x50);
  uVar3 = uVar10 | 7;
  uVar6 = uVar3 + 9 + (long)(puVar4 + 2) & (uVar3 ^ 0xffffffffffffffff);
  uVar8 = uVar3 + 9 + (long)(puVar2 + 2) & (uVar3 ^ 0xffffffffffffffff);
  pcVar9 = *(code **)(lVar5 + 0x10);
  _swift_retain(uVar1);
  (*pcVar9)(uVar6,uVar8,lVar7);
  lVar5 = *(long *)(lVar5 + 0x40);
  uVar3 = lVar5 + uVar10;
  (*pcVar9)(uVar3 + uVar6 & (uVar10 ^ 0xffffffffffffffff),
            uVar3 + uVar8 & (uVar10 ^ 0xffffffffffffffff),lVar7);
  lVar7 = (uVar3 & (uVar10 ^ 0xffffffffffffffff)) + lVar5 + 7;
  puVar4 = (undefined8 *)(lVar7 + uVar6 & 0xfffffffffffffff8);
  puVar2 = (undefined8 *)(lVar7 + uVar8 & 0xfffffffffffffff8);
  *puVar4 = *puVar2;
  puVar4[1] = puVar2[1];
  return param_1;
}

