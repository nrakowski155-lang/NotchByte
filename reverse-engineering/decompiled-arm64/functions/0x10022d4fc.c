// rea decompile_all
// name: FUN_10022d4fc
// address: 0x10022d4fc
// body: available
// range: 0x10022d4fc-0x10022d6df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_10022d4fc(uint *param_1,uint param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  uint *puVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  
  lVar3 = *(long *)(param_3 + 0x10);
  lVar14 = *(long *)(lVar3 + -8);
  uVar9 = *(uint *)(lVar14 + 0x54);
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x18),lVar3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar8 = *(long *)(lVar6 + -8);
  iVar4 = *(int *)(lVar8 + 0x54);
  uVar2 = 0;
  if (iVar4 != 0) {
    uVar2 = iVar4 - 1;
  }
  uVar1 = uVar2;
  if (uVar2 <= uVar9) {
    uVar1 = uVar9;
  }
  lVar10 = *(long *)(lVar8 + 0x40);
  if (iVar4 == 0) {
    lVar10 = lVar10 + 1;
  }
  if (param_2 == 0) {
LAB_10022d688:
    puVar7 = (uint *)0x0;
  }
  else {
    uVar11 = (ulong)*(byte *)(lVar8 + 0x50);
    if (uVar1 <= param_2 && param_2 - uVar1 != 0) {
      lVar10 = lVar10 + (uVar11 + (*(long *)(lVar14 + 0x40) + 7U & 0xfffffffffffffff8) + 8 &
                        (uVar11 ^ 0xffffffffffffffff));
      uVar12 = (uint)lVar10;
      uVar5 = uVar12 << 3;
      if (uVar12 < 4) {
        uVar13 = ((param_2 - uVar1) + ~(-1 << (ulong)(uVar5 & 0x1f)) >> (ulong)(uVar5 & 0x1f)) + 1;
        if (uVar13 >> 0x10 == 0) {
          if (uVar13 < 0x100) {
            if (1 < uVar13) goto LAB_10022d5a0;
            goto LAB_10022d648;
          }
          uVar13 = (uint)*(ushort *)((long)param_1 + lVar10);
        }
        else {
          uVar13 = *(uint *)((long)param_1 + lVar10);
        }
        if (uVar13 != 0) {
LAB_10022d5e8:
          uVar2 = 0;
          if (uVar12 < 4) {
            uVar2 = uVar13 - 1 << (ulong)(uVar5 & 0x1f);
          }
          if (uVar12 == 0) {
            uVar9 = 0;
          }
          else {
            uVar9 = 4;
            if (uVar12 < 4) {
              uVar9 = uVar12;
            }
            if ((int)uVar9 < 3) {
              if (uVar9 == 1) {
                uVar9 = (uint)(byte)*param_1;
              }
              else {
                uVar9 = (uint)(ushort)*param_1;
              }
            }
            else if (uVar9 == 3) {
              uVar9 = (uint)(uint3)*param_1;
            }
            else {
              uVar9 = *param_1;
            }
          }
          return (uint *)(ulong)(uVar1 + (uVar9 | uVar2) + 1);
        }
      }
      else {
LAB_10022d5a0:
        uVar13 = (uint)*(byte *)((long)param_1 + lVar10);
        if (*(byte *)((long)param_1 + lVar10) != 0) goto LAB_10022d5e8;
      }
LAB_10022d648:
      if (uVar1 == 0) goto LAB_10022d688;
    }
    if (uVar2 <= uVar9) {
                    /* WARNING: Could not recover jumptable at 0x00010022d6b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar14 + 0x30))(param_1,uVar9,lVar3);
      return param_1;
    }
    uVar11 = ((ulong)((long)param_1 + *(long *)(lVar14 + 0x40) + 7) & 0xfffffffffffffff8) + uVar11 +
             8 & ~uVar11;
    (**(code **)(lVar8 + 0x30))(uVar11,iVar4,lVar6);
    uVar2 = 0;
    if (1 < (uint)uVar11) {
      uVar2 = (uint)uVar11 - 1;
    }
    puVar7 = (uint *)(ulong)uVar2;
  }
  return puVar7;
}

