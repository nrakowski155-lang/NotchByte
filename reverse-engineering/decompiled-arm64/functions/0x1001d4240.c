// rea decompile_all
// name: FUN_1001d4240
// address: 0x1001d4240
// body: available
// range: 0x1001d4240-0x1001d436f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1001d4240(long *param_1,long *param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  lVar3 = *(long *)(param_3 + 0x10);
  lVar9 = *(long *)(lVar3 + -8);
  lVar7 = *(long *)(lVar9 + 0x40);
  lVar2 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x18),lVar3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar8 = *(long *)(lVar2 + -8);
  uVar6 = (ulong)*(uint *)(lVar8 + 0x50) & 0xff;
  uVar1 = (uint)uVar6 | *(uint *)(lVar9 + 0x50) & 0xf8;
  if ((uVar1 < 8 && ((*(uint *)(lVar9 + 0x50) | *(uint *)(lVar8 + 0x50)) & 0x100000) == 0) &&
      0xffffffffffffffe6 <
      (-((lVar7 + 7U & 0xfffffffffffffff8) + 8 + uVar6) - 9 | uVar6) - *(long *)(lVar8 + 0x40)) {
    (**(code **)(lVar9 + 0x10))(param_1,param_2,lVar3);
    puVar4 = (undefined8 *)((long)param_1 + lVar7 + 7 & 0xfffffffffffffff8);
    puVar5 = (undefined8 *)((long)param_2 + lVar7 + 7 & 0xfffffffffffffff8);
    *puVar4 = *puVar5;
    puVar4[1] = puVar5[1];
    (**(code **)(lVar8 + 0x10))(puVar4 + 2,puVar5 + 2,lVar2);
  }
  else {
    uVar6 = (ulong)(uVar1 | 7);
    lVar3 = *param_2;
    *param_1 = lVar3;
    param_1 = (long *)(lVar3 + (uVar6 + 0x10 & (uVar6 ^ 0xffffffffffffffff)));
    _swift_retain();
  }
  return param_1;
}

