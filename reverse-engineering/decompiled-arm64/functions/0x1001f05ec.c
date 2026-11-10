// rea decompile_all
// name: FUN_1001f05ec
// address: 0x1001f05ec
// body: available
// range: 0x1001f05ec-0x1001f07ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001f07a8 to 0x10059d2c4 _memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1001f05ec(long *param_1,long *param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  size_t sVar10;
  long lVar11;
  
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x18),*(undefined8 *)(param_3 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar11 = *(long *)(lVar4 + -8);
  uVar2 = *(uint *)(lVar11 + 0x54);
  sVar10 = *(ulong *)(lVar11 + 0x40);
  uVar9 = (uint)sVar10;
  uVar7 = sVar10;
  if (uVar2 < 2) {
    if (uVar9 < 4) {
      uVar3 = (~(-1 << (ulong)(uVar9 << 3 & 0x1f)) - uVar2) + 2 >> (ulong)(uVar9 << 3 & 0x1f);
      if (uVar3 < 0xffff) {
        lVar1 = 1;
        if (0xfe < uVar3) {
          lVar1 = 2;
        }
        lVar6 = 0;
        if (uVar3 != 0) {
          lVar6 = lVar1;
        }
      }
      else {
        lVar6 = 4;
      }
    }
    else {
      lVar6 = 1;
    }
    uVar7 = lVar6 + sVar10;
  }
  uVar8 = (ulong)*(uint *)(lVar11 + 0x50) & 0xff;
  if (((uint)uVar8 < 8 && uVar7 < 0x19) && (*(uint *)(lVar11 + 0x50) & 0x100000) == 0) {
    plVar5 = param_2;
    (**(code **)(lVar11 + 0x30))(param_2,2,lVar4);
    if ((int)plVar5 != 0) {
      if (uVar2 < 2) {
        if (uVar9 < 4) {
          uVar2 = (~(-1 << (ulong)(uVar9 << 3 & 0x1f)) - uVar2) + 2 >> (ulong)(uVar9 << 3 & 0x1f);
          if (uVar2 < 0xffff) {
            lVar11 = 1;
            if (0xfe < uVar2) {
              lVar11 = 2;
            }
            lVar4 = 0;
            if (uVar2 != 0) {
              lVar4 = lVar11;
            }
          }
          else {
            lVar4 = 4;
          }
        }
        else {
          lVar4 = 1;
        }
        sVar10 = lVar4 + sVar10;
      }
      plVar5 = _memcpy(param_1,param_2,sVar10);
      return plVar5;
    }
    (**(code **)(lVar11 + 0x10))(param_1,param_2,lVar4);
    (**(code **)(lVar11 + 0x38))(param_1,0,2,lVar4);
  }
  else {
    lVar4 = *param_2;
    *param_1 = lVar4;
    param_1 = (long *)(lVar4 + (uVar8 + 0x10 & (uVar8 ^ 0xffffffffffffffff)));
    _swift_retain();
  }
  return param_1;
}

