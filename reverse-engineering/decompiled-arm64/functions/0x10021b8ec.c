// rea decompile_all
// name: FUN_10021b8ec
// address: 0x10021b8ec
// body: available
// range: 0x10021b8ec-0x10021baf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10021ba58 to 0x10059d2c4 _memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_10021b8ec(long *param_1,uint *param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  uint *puVar8;
  long *plVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  code *pcVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  
  lVar7 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x20),*(undefined8 *)(param_3 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar17 = *(long *)(lVar7 + -8);
  lVar15 = *(long *)(param_3 + 0x18);
  lVar16 = *(long *)(lVar15 + -8);
  uVar5 = *(uint *)(lVar16 + 0x54);
  uVar13 = (ulong)*(uint *)(lVar16 + 0x50) & 0xff;
  uVar1 = *(long *)(lVar17 + 0x40) + uVar13;
  uVar2 = (uVar1 & (uVar13 ^ 0xffffffffffffffff)) + *(long *)(lVar16 + 0x40);
  uVar6 = *(uint *)(lVar17 + 0x54);
  uVar3 = uVar2;
  if (uVar5 == 0 && uVar6 == 0) {
    uVar3 = uVar2 + 1;
  }
  uVar12 = *(uint *)(lVar17 + 0x50) | *(uint *)(lVar16 + 0x50);
  uVar10 = uVar12 & 0xff;
  if ((uVar10 < 8 && (uVar12 & 0x100000) == 0) && uVar3 < 0x19) {
    uVar13 = ~uVar13;
    if (uVar5 == 0 && uVar6 == 0) {
      if (*(byte *)((long)param_2 + uVar2) != 0) {
        uVar12 = (uint)uVar2;
        uVar10 = 0;
        if (uVar12 < 4) {
          uVar10 = *(byte *)((long)param_2 + uVar2) - 1 << (ulong)((uVar12 & 3) << 3);
        }
        if (uVar12 == 0) {
          uVar12 = 0;
        }
        else {
          uVar4 = 4;
          if (uVar12 < 4) {
            uVar4 = uVar12;
          }
          if ((int)uVar4 < 3) {
            if (uVar4 == 1) {
              uVar12 = (uint)(byte)*param_2;
            }
            else {
              uVar12 = (uint)(ushort)*param_2;
            }
          }
          else if (uVar4 == 3) {
            uVar12 = (uint)(uint3)*param_2;
          }
          else {
            uVar12 = *param_2;
          }
        }
        if ((uVar12 | uVar10) != 0xffffffff) goto LAB_10021ba30;
      }
    }
    else {
      if (uVar6 < uVar5) {
        pcVar14 = *(code **)(lVar16 + 0x30);
        puVar8 = (uint *)((ulong)(uVar1 + (long)param_2) & uVar13);
        lVar11 = lVar15;
        uVar10 = uVar5;
      }
      else {
        pcVar14 = *(code **)(lVar17 + 0x30);
        puVar8 = param_2;
        lVar11 = lVar7;
        uVar10 = uVar6;
      }
      (*pcVar14)(puVar8,uVar10,lVar11);
      if ((int)puVar8 != 0) {
LAB_10021ba30:
        plVar9 = _memcpy(param_1,param_2,uVar3);
        return plVar9;
      }
    }
    (**(code **)(lVar17 + 0x10))(param_1,param_2,lVar7);
    (**(code **)(lVar16 + 0x10))
              (uVar1 + (long)param_1 & uVar13,(ulong)(uVar1 + (long)param_2) & uVar13,lVar15);
    if (uVar5 == 0 && uVar6 == 0) {
      *(undefined1 *)((long)param_1 + uVar2) = 0;
    }
  }
  else {
    lVar7 = *(long *)param_2;
    *param_1 = lVar7;
    param_1 = (long *)(lVar7 + ((ulong)uVar10 + 0x10 & ((ulong)uVar10 ^ 0xffffffffffffffff)));
    _swift_retain();
  }
  return param_1;
}

