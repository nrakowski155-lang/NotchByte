// rea decompile_all
// name: FUN_100224328
// address: 0x100224328
// body: available
// range: 0x100224328-0x100224477 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100224328(long param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  code *pcVar9;
  undefined8 *puVar10;
  ulong uVar11;
  
  lVar5 = *(long *)(param_3 + 0x10);
  lVar7 = *(long *)(lVar5 + -8);
  (**(code **)(lVar7 + 0x18))(param_1,param_2,lVar5);
  lVar7 = *(long *)(lVar7 + 0x40) + 7;
  puVar8 = (undefined8 *)(lVar7 + param_1 & 0xfffffffffffffff8);
  puVar10 = (undefined8 *)(lVar7 + param_2 & 0xfffffffffffffff8);
  uVar1 = puVar10[1];
  uVar3 = puVar8[1];
  *puVar8 = *puVar10;
  puVar8[1] = uVar1;
  _swift_retain();
  _swift_release(uVar3);
  puVar8[2] = puVar10[2];
  *(undefined1 *)(puVar8 + 3) = *(undefined1 *)(puVar10 + 3);
  lVar7 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x18),lVar5,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar5 = *(long *)(lVar7 + -8);
  uVar11 = (ulong)*(byte *)(lVar5 + 0x50);
  uVar2 = uVar11 | 7;
  uVar4 = uVar2 + 9 + (long)(puVar8 + 2) & (uVar2 ^ 0xffffffffffffffff);
  uVar6 = uVar2 + 9 + (long)(puVar10 + 2) & (uVar2 ^ 0xffffffffffffffff);
  pcVar9 = *(code **)(lVar5 + 0x18);
  (*pcVar9)(uVar4,uVar6,lVar7);
  lVar5 = *(long *)(lVar5 + 0x40);
  uVar2 = lVar5 + uVar11;
  (*pcVar9)(uVar2 + uVar4 & (uVar11 ^ 0xffffffffffffffff),
            uVar2 + uVar6 & (uVar11 ^ 0xffffffffffffffff),lVar7);
  lVar7 = (uVar2 & (uVar11 ^ 0xffffffffffffffff)) + lVar5 + 7;
  puVar10 = (undefined8 *)(lVar7 + uVar4 & 0xfffffffffffffff8);
  puVar8 = (undefined8 *)(lVar7 + uVar6 & 0xfffffffffffffff8);
  *puVar10 = *puVar8;
  puVar10[1] = puVar8[1];
  return param_1;
}

