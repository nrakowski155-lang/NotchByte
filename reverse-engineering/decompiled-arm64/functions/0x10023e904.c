// rea decompile_all
// name: FUN_10023e904
// address: 0x10023e904
// body: available
// range: 0x10023e904-0x10023ea87 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_10023e904(uint *param_1,uint param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x18),*(undefined8 *)(param_3 + 0x10),0x10068b040,
             &TargetProtocolRequirement_10068b068);
  lVar5 = *(long *)(lVar4 + -8);
  uVar3 = *(uint *)(lVar5 + 0x54);
  uVar2 = uVar3;
  if (uVar3 < 0xfe) {
    uVar2 = 0xfd;
  }
  if (param_2 == 0) {
    return 0;
  }
  uVar7 = (ulong)*(byte *)(lVar5 + 0x50);
  if (param_2 < uVar2 || param_2 - uVar2 == 0) goto LAB_10023ea28;
  lVar1 = (uVar7 + 1 & (uVar7 ^ 0xffffffffffffffff)) + *(long *)(lVar5 + 0x40);
  uVar8 = (uint)lVar1;
  uVar6 = uVar8 << 3;
  if (uVar8 < 4) {
    uVar9 = ((param_2 - uVar2) + ~(-1 << (ulong)(uVar6 & 0x1f)) >> (ulong)(uVar6 & 0x1f)) + 1;
    if (uVar9 >> 0x10 == 0) {
      if (uVar9 < 0x100) {
        if (uVar9 < 2) goto LAB_10023ea28;
        goto LAB_10023e978;
      }
      uVar9 = (uint)*(ushort *)((long)param_1 + lVar1);
    }
    else {
      uVar9 = *(uint *)((long)param_1 + lVar1);
    }
    if (uVar9 != 0) goto LAB_10023e9c8;
  }
  else {
LAB_10023e978:
    uVar9 = (uint)*(byte *)((long)param_1 + lVar1);
    if (*(byte *)((long)param_1 + lVar1) != 0) {
LAB_10023e9c8:
      uVar3 = 0;
      if (uVar8 < 4) {
        uVar3 = uVar9 - 1 << (ulong)(uVar6 & 0x1f);
      }
      if (uVar8 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = 4;
        if (uVar8 < 4) {
          uVar6 = uVar8;
        }
        if ((int)uVar6 < 3) {
          if (uVar6 == 1) {
            uVar6 = (uint)(byte)*param_1;
          }
          else {
            uVar6 = (uint)(ushort)*param_1;
          }
        }
        else if (uVar6 == 3) {
          uVar6 = (uint)(uint3)*param_1;
        }
        else {
          uVar6 = *param_1;
        }
      }
      return (ulong)(uVar2 + (uVar6 | uVar3) + 1);
    }
  }
LAB_10023ea28:
  if (uVar3 < 0xfe) {
    uVar2 = 0;
    if (2 < (byte)*param_1) {
      uVar2 = (byte)*param_1 - 2;
    }
    return (ulong)uVar2;
  }
  uVar7 = (ulong)((long)param_1 + uVar7 + 1) & ~uVar7;
                    /* WARNING: Could not recover jumptable at 0x00010023ea60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar5 + 0x30))(uVar7,uVar3,lVar4);
  return uVar7;
}

