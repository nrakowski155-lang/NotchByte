// rea decompile_all
// name: FUN_10022ce18
// address: 0x10022ce18
// body: available
// range: 0x10022ce18-0x10022cf7f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_10022ce18(long *param_1,long *param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  size_t sVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  
  lVar3 = *(long *)(param_3 + 0x10);
  lVar12 = *(long *)(lVar3 + -8);
  lVar11 = *(long *)(lVar12 + 0x40);
  lVar2 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x18),lVar3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar10 = *(long *)(lVar2 + -8);
  uVar4 = (ulong)*(uint *)(lVar10 + 0x50) & 0xff;
  sVar5 = *(size_t *)(lVar10 + 0x40);
  if (*(int *)(lVar10 + 0x54) == 0) {
    sVar5 = sVar5 + 1;
  }
  uVar1 = (uint)uVar4 | *(uint *)(lVar12 + 0x50) & 0xf8;
  if ((((*(uint *)(lVar12 + 0x50) | *(uint *)(lVar10 + 0x50)) >> 0x14 & 1) == 0) &&
     (0xffffffffffffffe6 < ((-9 - (lVar11 + 7U & 0xfffffffffffffff8)) - uVar4 | uVar4) - sVar5 &&
      uVar1 < 8)) {
    (**(code **)(lVar12 + 0x10))(param_1,param_2,lVar3);
    puVar8 = (undefined8 *)((long)param_1 + lVar11 + 7 & 0xfffffffffffffff8);
    puVar6 = (undefined8 *)((long)param_2 + lVar11 + 7 & 0xfffffffffffffff8);
    puVar7 = puVar6 + 1;
    puVar9 = puVar8 + 1;
    *puVar8 = *puVar6;
    puVar6 = puVar7;
    (**(code **)(lVar10 + 0x30))(puVar7,1,lVar2);
    if ((int)puVar6 == 0) {
      (**(code **)(lVar10 + 0x10))(puVar9,puVar7,lVar2);
      (**(code **)(lVar10 + 0x38))(puVar9,0,1,lVar2);
    }
    else {
      _memcpy(puVar9,puVar7,sVar5);
    }
  }
  else {
    uVar4 = (ulong)(uVar1 | 7);
    lVar3 = *param_2;
    *param_1 = lVar3;
    param_1 = (long *)(lVar3 + (uVar4 + 0x10 & (uVar4 ^ 0xffffffffffffffff)));
    _swift_retain();
  }
  return param_1;
}

