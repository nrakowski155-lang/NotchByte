// rea decompile_all
// name: FUN_100223f48
// address: 0x100223f48
// body: available
// range: 0x100223f48-0x10022410f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_100223f48(long *param_1,long *param_2,long param_3)

{
  long lVar1;
  undefined8 uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  code *pcVar11;
  long lVar12;
  long lVar13;
  
  lVar1 = *(long *)(param_3 + 0x10);
  lVar13 = *(long *)(lVar1 + -8);
  lVar12 = *(long *)(lVar13 + 0x40);
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x18),lVar1,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar10 = *(long *)(lVar4 + -8);
  uVar6 = (ulong)*(uint *)(lVar10 + 0x50) & 0xff;
  uVar7 = *(long *)(lVar10 + 0x40) + uVar6;
  lVar5 = (uVar7 & (uVar6 ^ 0xffffffffffffffff)) + *(long *)(lVar10 + 0x40);
  uVar3 = (uint)uVar6 | *(uint *)(lVar13 + 0x50) & 0xf8;
  if ((uVar3 < 8 && ((*(uint *)(lVar13 + 0x50) | *(uint *)(lVar10 + 0x50)) & 0x100000) == 0) &&
      ((lVar12 + 7U & 0xfffffffffffffff8) + (uVar6 | 7) + 0x19 & ((uVar6 | 7) ^ 0xffffffffffffffff))
      + (lVar5 + 7U & 0xfffffffffffffff8) + 0x10 < 0x19) {
    (**(code **)(lVar13 + 0x10))(param_1,param_2,lVar1);
    puVar8 = (undefined8 *)((long)param_1 + lVar12 + 7 & 0xfffffffffffffff8);
    puVar9 = (undefined8 *)((long)param_2 + lVar12 + 7 & 0xfffffffffffffff8);
    uVar2 = puVar9[1];
    *puVar8 = *puVar9;
    puVar8[1] = uVar2;
    puVar8[2] = puVar9[2];
    *(undefined1 *)(puVar8 + 3) = *(undefined1 *)(puVar9 + 3);
    pcVar11 = *(code **)(lVar10 + 0x10);
    _swift_retain();
    (*pcVar11)(puVar8 + 4,puVar9 + 4,lVar4);
    (*pcVar11)(uVar7 + (long)(puVar8 + 4) & ~uVar6,uVar7 + (long)(puVar9 + 4) & ~uVar6,lVar4);
    puVar8 = (undefined8 *)((long)puVar8 + lVar5 + 0x27 & 0xfffffffffffffff8);
    puVar9 = (undefined8 *)((long)puVar9 + lVar5 + 0x27 & 0xfffffffffffffff8);
    *puVar8 = *puVar9;
    puVar8[1] = puVar9[1];
  }
  else {
    uVar7 = (ulong)(uVar3 | 7);
    lVar5 = *param_2;
    *param_1 = lVar5;
    param_1 = (long *)(lVar5 + (uVar7 + 0x10 & (uVar7 ^ 0xffffffffffffffff)));
    _swift_retain();
  }
  return param_1;
}

