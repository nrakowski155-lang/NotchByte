// rea decompile_all
// name: FUN_100224478
// address: 0x100224478
// body: available
// range: 0x100224478-0x1002245af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100224478(long param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  code *pcVar8;
  ulong uVar9;
  undefined8 uVar10;
  
  lVar5 = *(long *)(param_3 + 0x10);
  lVar7 = *(long *)(lVar5 + -8);
  (**(code **)(lVar7 + 0x20))(param_1,param_2,lVar5);
  lVar7 = *(long *)(lVar7 + 0x40) + 7;
  puVar3 = (undefined8 *)(lVar7 + param_1 & 0xfffffffffffffff8);
  puVar1 = (undefined8 *)(lVar7 + param_2 & 0xfffffffffffffff8);
  uVar10 = *puVar1;
  puVar3[1] = puVar1[1];
  *puVar3 = uVar10;
  puVar3[2] = puVar1[2];
  *(undefined1 *)(puVar3 + 3) = *(undefined1 *)(puVar1 + 3);
  lVar7 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x18),lVar5,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar5 = *(long *)(lVar7 + -8);
  uVar9 = (ulong)*(byte *)(lVar5 + 0x50);
  uVar2 = uVar9 | 7;
  uVar4 = uVar2 + 9 + (long)(puVar3 + 2) & (uVar2 ^ 0xffffffffffffffff);
  uVar6 = uVar2 + 9 + (long)(puVar1 + 2) & (uVar2 ^ 0xffffffffffffffff);
  pcVar8 = *(code **)(lVar5 + 0x20);
  (*pcVar8)(uVar4,uVar6,lVar7);
  lVar5 = *(long *)(lVar5 + 0x40);
  uVar2 = lVar5 + uVar9;
  (*pcVar8)(uVar2 + uVar4 & (uVar9 ^ 0xffffffffffffffff),
            uVar2 + uVar6 & (uVar9 ^ 0xffffffffffffffff),lVar7);
  lVar7 = (uVar2 & (uVar9 ^ 0xffffffffffffffff)) + lVar5 + 7;
  puVar3 = (undefined8 *)(lVar7 + uVar4 & 0xfffffffffffffff8);
  puVar1 = (undefined8 *)(lVar7 + uVar6 & 0xfffffffffffffff8);
  *puVar3 = *puVar1;
  puVar3[1] = puVar1[1];
  return param_1;
}

