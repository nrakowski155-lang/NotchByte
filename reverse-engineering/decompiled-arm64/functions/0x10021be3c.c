// rea decompile_all
// name: FUN_10021be3c
// address: 0x10021be3c
// body: available
// range: 0x10021be3c-0x10021c1df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10021c130 to 0x10059d2c4 _memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_10021be3c(uint *param_1,uint *param_2,long param_3)

{
  ulong uVar1;
  size_t sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  uint *puVar9;
  uint *puVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  uint uVar14;
  long lVar15;
  ulong uVar16;
  code *pcVar17;
  long lVar18;
  uint uVar19;
  
  lVar8 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x20),*(undefined8 *)(param_3 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar15 = *(long *)(lVar8 + -8);
  uVar4 = *(uint *)(lVar15 + 0x54);
  lVar11 = *(long *)(param_3 + 0x18);
  lVar18 = *(long *)(lVar11 + -8);
  uVar5 = *(uint *)(lVar18 + 0x54);
  uVar13 = (ulong)*(byte *)(lVar18 + 0x50);
  uVar16 = ~uVar13;
  uVar1 = *(long *)(lVar15 + 0x40) + uVar13;
  sVar2 = (uVar1 & (uVar13 ^ 0xffffffffffffffff)) + *(long *)(lVar18 + 0x40);
  if (uVar5 == 0 && uVar4 == 0) {
    uVar19 = (uint)sVar2;
    uVar12 = uVar19 << 3;
    if (*(byte *)((long)param_1 + sVar2) != 0) {
      uVar3 = 0;
      if (uVar19 < 4) {
        uVar3 = *(byte *)((long)param_1 + sVar2) - 1 << (ulong)(uVar12 & 0x1f);
      }
      if (uVar19 == 0) {
        uVar14 = 0;
      }
      else {
        uVar14 = 4;
        if (uVar19 < 4) {
          uVar14 = uVar19;
        }
        if ((int)uVar14 < 3) {
          if (uVar14 == 1) {
            uVar14 = (uint)(byte)*param_1;
          }
          else {
            uVar14 = (uint)(ushort)*param_1;
          }
        }
        else if (uVar14 == 3) {
          uVar14 = (uint)(uint3)*param_1;
        }
        else {
          uVar14 = *param_1;
        }
      }
      if ((uVar14 | uVar3) != 0xffffffff) {
        if (*(byte *)((long)param_2 + sVar2) != 0) {
          uVar3 = 0;
          if (uVar19 < 4) {
            uVar3 = *(byte *)((long)param_2 + sVar2) - 1 << (ulong)(uVar12 & 0x1f);
          }
          if (uVar19 == 0) {
            uVar12 = 0;
          }
          else {
            uVar12 = 4;
            if (uVar19 < 4) {
              uVar12 = uVar19;
            }
            if ((int)uVar12 < 3) {
              if (uVar12 == 1) {
                uVar12 = (uint)(byte)*param_2;
              }
              else {
                uVar12 = (uint)(ushort)*param_2;
              }
            }
            else if (uVar12 == 3) {
              uVar12 = (uint)(uint3)*param_2;
            }
            else {
              uVar12 = *param_2;
            }
          }
          if ((uVar12 | uVar3) != 0xffffffff) goto LAB_10021c104;
        }
        goto LAB_10021c180;
      }
    }
    if (*(byte *)((long)param_2 + sVar2) == 0) {
LAB_10021c134:
      (**(code **)(lVar15 + 0x18))(param_1,param_2,lVar8);
      (**(code **)(lVar18 + 0x18))
                ((ulong)(uVar1 + (long)param_1) & uVar16,(ulong)(uVar1 + (long)param_2) & uVar16,
                 lVar11);
      return param_1;
    }
    uVar3 = 0;
    if (uVar19 < 4) {
      uVar3 = *(byte *)((long)param_2 + sVar2) - 1 << (ulong)(uVar12 & 0x1f);
    }
    if (uVar19 == 0) {
      uVar12 = 0;
    }
    else {
      uVar12 = 4;
      if (uVar19 < 4) {
        uVar12 = uVar19;
      }
      if ((int)uVar12 < 3) {
        if (uVar12 == 1) {
          uVar12 = (uint)(byte)*param_2;
        }
        else {
          uVar12 = (uint)(ushort)*param_2;
        }
      }
      else if (uVar12 == 3) {
        uVar12 = (uint)(uint3)*param_2;
      }
      else {
        uVar12 = *param_2;
      }
    }
    if ((uVar12 | uVar3) == 0xffffffff) goto LAB_10021c134;
  }
  else {
    if (uVar4 < uVar5) {
      pcVar17 = *(code **)(lVar18 + 0x30);
      uVar13 = (ulong)(uVar1 + (long)param_1) & uVar16;
      (*pcVar17)(uVar13,uVar5,lVar11);
      iVar6 = (int)uVar13;
      uVar13 = (ulong)(uVar1 + (long)param_2) & uVar16;
      (*pcVar17)(uVar13,uVar5,lVar11);
      iVar7 = (int)uVar13;
    }
    else {
      pcVar17 = *(code **)(lVar15 + 0x30);
      puVar10 = param_1;
      (*pcVar17)(param_1,uVar4,lVar8);
      puVar9 = param_2;
      (*pcVar17)(param_2,uVar4,lVar8);
      iVar7 = (int)puVar9;
      iVar6 = (int)puVar10;
    }
    if (iVar6 != 0) {
      if (iVar7 == 0) {
LAB_10021c180:
        (**(code **)(lVar15 + 0x10))(param_1,param_2,lVar8);
        (**(code **)(lVar18 + 0x10))
                  ((ulong)(uVar1 + (long)param_1) & uVar16,(ulong)(uVar1 + (long)param_2) & uVar16,
                   lVar11);
        if (uVar5 != 0 || uVar4 != 0) {
          return param_1;
        }
        *(byte *)((long)param_1 + sVar2) = 0;
        return param_1;
      }
      goto LAB_10021c104;
    }
    if (iVar7 == 0) goto LAB_10021c134;
  }
  (**(code **)(lVar15 + 8))(param_1,lVar8);
  (**(code **)(lVar18 + 8))((ulong)(uVar1 + (long)param_1) & uVar16,lVar11);
LAB_10021c104:
  if (uVar5 == 0 && uVar4 == 0) {
    sVar2 = sVar2 + 1;
  }
  puVar10 = _memcpy(param_1,param_2,sVar2);
  return puVar10;
}

