// rea decompile_all
// name: FUN_10021bc78
// address: 0x10021bc78
// body: available
// range: 0x10021bc78-0x10021be37 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10021bda4 to 0x10059d2c4 _memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_10021bc78(void *param_1,uint *param_2,long param_3)

{
  ulong uVar1;
  size_t sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  uint *puVar9;
  void *pvVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  
  lVar8 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x20),*(undefined8 *)(param_3 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar16 = *(long *)(lVar8 + -8);
  uVar5 = *(uint *)(lVar16 + 0x54);
  lVar13 = *(long *)(param_3 + 0x18);
  lVar14 = *(long *)(lVar13 + -8);
  uVar6 = *(uint *)(lVar14 + 0x54);
  uVar12 = (ulong)*(byte *)(lVar14 + 0x50);
  uVar15 = ~uVar12;
  uVar1 = *(long *)(lVar16 + 0x40) + uVar12;
  sVar2 = (uVar1 & (uVar12 ^ 0xffffffffffffffff)) + *(long *)(lVar14 + 0x40);
  if (uVar6 == 0 && uVar5 == 0) {
    if (*(byte *)((long)param_2 + sVar2) != 0) {
      uVar11 = (uint)sVar2;
      uVar3 = 0;
      if (uVar11 < 4) {
        uVar3 = *(byte *)((long)param_2 + sVar2) - 1 << (ulong)((uVar11 & 3) << 3);
      }
      if (uVar11 == 0) {
        uVar11 = 0;
      }
      else {
        uVar4 = 4;
        if (uVar11 < 4) {
          uVar4 = uVar11;
        }
        if ((int)uVar4 < 3) {
          if (uVar4 == 1) {
            uVar11 = (uint)(byte)*param_2;
          }
          else {
            uVar11 = (uint)(ushort)*param_2;
          }
        }
        else if (uVar4 == 3) {
          uVar11 = (uint)(uint3)*param_2;
        }
        else {
          uVar11 = *param_2;
        }
      }
      if ((uVar11 | uVar3) != 0xffffffff) goto LAB_10021bd7c;
    }
  }
  else {
    if (uVar5 < uVar6) {
      uVar12 = (ulong)(uVar1 + (long)param_2) & uVar15;
      (**(code **)(lVar14 + 0x30))(uVar12,uVar6,lVar13);
      iVar7 = (int)uVar12;
    }
    else {
      puVar9 = param_2;
      (**(code **)(lVar16 + 0x30))(param_2,uVar5,lVar8);
      iVar7 = (int)puVar9;
    }
    if (iVar7 != 0) {
LAB_10021bd7c:
      if (uVar6 == 0 && uVar5 == 0) {
        sVar2 = sVar2 + 1;
      }
      pvVar10 = _memcpy(param_1,param_2,sVar2);
      return pvVar10;
    }
  }
  (**(code **)(lVar16 + 0x10))(param_1,param_2,lVar8);
  (**(code **)(lVar14 + 0x10))
            (uVar1 + (long)param_1 & uVar15,(ulong)(uVar1 + (long)param_2) & uVar15,lVar13);
  if (uVar6 == 0 && uVar5 == 0) {
    *(undefined1 *)((long)param_1 + sVar2) = 0;
  }
  return param_1;
}

