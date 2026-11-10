// rea decompile_all
// name: FUN_10021ccf4
// address: 0x10021ccf4
// body: available
// range: 0x10021ccf4-0x10021ce6f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10021ccf4(uint *param_1,undefined8 param_2,long param_3)

{
  ulong uVar1;
  size_t sVar2;
  uint uVar3;
  uint uVar4;
  undefined2 uVar5;
  long lVar6;
  long lVar7;
  code *UNRECOVERED_JUMPTABLE;
  long lVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  char cVar12;
  uint uVar13;
  
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_3 + 0x20),*(undefined8 *)(param_3 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar8 = *(long *)(lVar6 + -8);
  uVar11 = *(uint *)(lVar8 + 0x54);
  lVar7 = *(long *)(param_3 + 0x18);
  lVar9 = *(long *)(lVar7 + -8);
  uVar4 = *(uint *)(lVar9 + 0x54);
  uVar3 = uVar4;
  if (uVar4 <= uVar11) {
    uVar3 = uVar11;
  }
  uVar10 = (ulong)*(byte *)(lVar9 + 0x50);
  uVar1 = *(long *)(lVar8 + 0x40) + uVar10;
  sVar2 = (uVar1 & (uVar10 ^ 0xffffffffffffffff)) + *(long *)(lVar9 + 0x40);
  uVar13 = (uint)param_2;
  if (uVar3 < uVar13) {
    uVar13 = ~uVar3 + uVar13;
    uVar11 = (uint)sVar2;
    if (uVar11 < 4) {
      cVar12 = (char)(uVar13 >> (ulong)(uVar11 << 3 & 0x1f)) + '\x01';
      if (uVar11 != 0) {
        uVar4 = uVar13 & (-1 << (ulong)(uVar11 << 3 & 0x1f) ^ 0xffffffffU);
        _bzero(param_1,sVar2);
        uVar5 = (undefined2)uVar4;
        if (uVar11 == 3) {
          *(undefined2 *)param_1 = uVar5;
          *(char *)((long)param_1 + 2) = (char)(uVar4 >> 0x10);
        }
        else if (uVar11 == 2) {
          *(undefined2 *)param_1 = uVar5;
        }
        else {
          *(char *)param_1 = (char)uVar13;
        }
      }
    }
    else {
      _bzero(param_1,sVar2);
      *param_1 = uVar13;
      cVar12 = '\x01';
    }
    if (uVar3 == 0) {
      *(char *)((long)param_1 + sVar2) = cVar12;
    }
  }
  else {
    if (uVar3 == 0) {
      *(undefined1 *)((long)param_1 + sVar2) = 0;
    }
    if (uVar13 != 0) {
      if (uVar11 < uVar4) {
        UNRECOVERED_JUMPTABLE = *(code **)(lVar9 + 0x38);
        param_1 = (uint *)(uVar1 + (long)param_1 & ~uVar10);
        lVar6 = lVar7;
        uVar11 = uVar4;
      }
      else {
        UNRECOVERED_JUMPTABLE = *(code **)(lVar8 + 0x38);
      }
                    /* WARNING: Could not recover jumptable at 0x00010021ce38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1,param_2,uVar11,lVar6);
      return;
    }
  }
  return;
}

