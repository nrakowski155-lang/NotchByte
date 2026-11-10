// rea decompile_all
// name: FUN_1001d48e0
// address: 0x1001d48e0
// body: available
// range: 0x1001d48e0-0x1001d4b37 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001d48e0(uint *param_1,undefined8 param_2,uint param_3,long param_4)

{
  size_t sVar1;
  uint uVar2;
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
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  long lVar16;
  
  lVar7 = *(long *)(param_4 + 0x10);
  lVar16 = *(long *)(lVar7 + -8);
  uVar3 = *(uint *)(lVar16 + 0x54);
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_4 + 0x18),lVar7,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar8 = *(long *)(lVar6 + -8);
  uVar4 = *(uint *)(lVar8 + 0x54);
  uVar2 = uVar4;
  if (uVar4 <= uVar3) {
    uVar2 = uVar3;
  }
  lVar9 = *(long *)(lVar16 + 0x40);
  uVar10 = (ulong)*(byte *)(lVar8 + 0x50);
  sVar1 = (uVar10 + 8 + (lVar9 + 7U & 0xfffffffffffffff8) + 8 & (uVar10 ^ 0xffffffffffffffff)) +
          *(long *)(lVar8 + 0x40);
  uVar12 = (uint)sVar1;
  if (param_3 < uVar2 || param_3 - uVar2 == 0) {
    uVar15 = 0;
  }
  else if (uVar12 < 4) {
    uVar13 = ((param_3 - uVar2) + ~(-1 << (ulong)(uVar12 << 3 & 0x1f)) >>
             (ulong)(uVar12 << 3 & 0x1f)) + 1;
    if (uVar13 >> 0x10 == 0) {
      uVar11 = 1;
      if (0xff < uVar13) {
        uVar11 = 2;
      }
      uVar15 = 0;
      if (1 < uVar13) {
        uVar15 = uVar11;
      }
    }
    else {
      uVar15 = 4;
    }
  }
  else {
    uVar15 = 1;
  }
  uVar13 = (uint)param_2;
  if (uVar2 < uVar13) {
    uVar13 = ~uVar2 + uVar13;
    if (uVar12 < 4) {
      iVar14 = (uVar13 >> (ulong)(uVar12 << 3 & 0x1f)) + 1;
      if (uVar12 != 0) {
        uVar2 = uVar13 & (-1 << (ulong)(uVar12 << 3 & 0x1f) ^ 0xffffffffU);
        _bzero(param_1,sVar1);
        uVar5 = (undefined2)uVar2;
        if (uVar12 == 3) {
          *(undefined2 *)param_1 = uVar5;
          *(char *)((long)param_1 + 2) = (char)(uVar2 >> 0x10);
        }
        else if (uVar12 == 2) {
          *(undefined2 *)param_1 = uVar5;
        }
        else {
          *(char *)param_1 = (char)uVar13;
        }
      }
    }
    else {
      _bzero(param_1,sVar1);
      *param_1 = uVar13;
      iVar14 = 1;
    }
    if (uVar15 < 2) {
      if (uVar15 != 0) {
        *(char *)((long)param_1 + sVar1) = (char)iVar14;
      }
    }
    else if (uVar15 == 2) {
      *(short *)((long)param_1 + sVar1) = (short)iVar14;
    }
    else {
      *(int *)((long)param_1 + sVar1) = iVar14;
    }
  }
  else {
    if (uVar15 < 2) {
      if (uVar15 != 0) {
        *(undefined1 *)((long)param_1 + sVar1) = 0;
      }
    }
    else if (uVar15 == 2) {
      *(undefined2 *)((long)param_1 + sVar1) = 0;
    }
    else {
      *(undefined4 *)((long)param_1 + sVar1) = 0;
    }
    if (uVar13 != 0) {
      if (uVar3 < uVar4) {
        UNRECOVERED_JUMPTABLE = *(code **)(lVar8 + 0x38);
        param_1 = (uint *)(uVar10 + 8 + ((long)param_1 + lVar9 + 7 & 0xfffffffffffffff8U) + 8 &
                          ~uVar10);
        lVar7 = lVar6;
        uVar3 = uVar4;
      }
      else {
        UNRECOVERED_JUMPTABLE = *(code **)(lVar16 + 0x38);
      }
                    /* WARNING: Could not recover jumptable at 0x0001001d4ac8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1,param_2,uVar3,lVar7);
      return;
    }
  }
  return;
}

