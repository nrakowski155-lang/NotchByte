// rea decompile_all
// name: FUN_100227048
// address: 0x100227048
// body: available
// range: 0x100227048-0x100227197 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_100227048(uint *param_1,uint param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  uint *puVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x18),*(undefined8 *)(param_3 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar8 = *(long *)(lVar5 + -8);
  uVar4 = *(uint *)(lVar8 + 0x54);
  uVar7 = uVar4;
  if (uVar4 < 0xff) {
    uVar7 = 0xfe;
  }
  if (param_2 == 0) {
LAB_100227164:
    puVar6 = (uint *)0x0;
  }
  else {
    if (uVar7 < param_2) {
      lVar1 = (*(long *)(lVar8 + 0x40) + 7U & 0xfffffffffffffff8) + 9;
      uVar10 = (uint)lVar1;
      uVar9 = 2;
      uVar3 = uVar9;
      if (uVar10 < 4) {
        uVar3 = ((param_2 - uVar7) + 0xff >> 8) + 1;
      }
      if (0xffff < uVar3) {
        uVar9 = 4;
      }
      if (uVar3 < 0x100) {
        uVar9 = 1;
      }
      uVar2 = 0;
      if (1 < uVar3) {
        uVar2 = uVar9;
      }
      if (uVar2 < 2) {
        if ((uVar2 == 0) ||
           (uVar9 = (uint)*(byte *)((long)param_1 + lVar1), *(byte *)((long)param_1 + lVar1) == 0))
        goto LAB_100227130;
      }
      else {
        if (uVar2 == 2) {
          uVar9 = (uint)*(ushort *)((long)param_1 + lVar1);
        }
        else {
          uVar9 = *(uint *)((long)param_1 + lVar1);
        }
        if (uVar9 == 0) goto LAB_100227130;
      }
      uVar4 = uVar9 - 1 << (ulong)((uVar10 & 3) << 3);
      if (uVar10 < 4) {
        uVar9 = (uint)(byte)*param_1;
      }
      else {
        uVar9 = *param_1;
        uVar4 = 0;
      }
      uVar7 = uVar7 + (uVar9 | uVar4);
    }
    else {
LAB_100227130:
      if (0xfd < uVar4) {
                    /* WARNING: Could not recover jumptable at 0x000100227148. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar8 + 0x30))(param_1,uVar4,lVar5);
        return param_1;
      }
      uVar7 = (uint)*(byte *)(((ulong)((long)param_1 + *(long *)(lVar8 + 0x40) + 7) &
                              0xfffffffffffffff8) + 8);
      if (uVar7 < 2) goto LAB_100227164;
      uVar7 = uVar7 + 0x7ffffffe & 0x7fffffff;
    }
    puVar6 = (uint *)(ulong)(uVar7 + 1);
  }
  return puVar6;
}

