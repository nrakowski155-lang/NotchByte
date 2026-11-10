// rea decompile_all
// name: FUN_10023e33c
// address: 0x10023e33c
// body: available
// range: 0x10023e33c-0x10023e5a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10023e33c(uint *param_1,undefined8 param_2,uint param_3,long param_4)

{
  size_t sVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  
  uVar3 = *(undefined8 *)(param_4 + 0x10);
  uVar7 = *(undefined8 *)(param_4 + 0x18);
  uVar6 = 0xff;
  _swift_getAssociatedTypeWitness(0xff,uVar7,uVar3,0x10068b040,&TargetProtocolRequirement_10068b068)
  ;
  _swift_getAssociatedConformanceWitness
            (uVar7,uVar3,uVar6,0x10068b040,&TargetProtocolRequirement_10068b048);
  lVar8 = 0;
  _swift_getAssociatedTypeWitness(0,uVar7,uVar6,0x10068b0fc,&TargetProtocolRequirement_10068b114);
  lVar9 = *(long *)(lVar8 + -8);
  uVar4 = *(uint *)(lVar9 + 0x54);
  uVar2 = uVar4;
  if (uVar4 < 0xfe) {
    uVar2 = 0xfd;
  }
  uVar10 = (ulong)*(byte *)(lVar9 + 0x50);
  sVar1 = (uVar10 + 1 & (uVar10 ^ 0xffffffffffffffff)) + *(long *)(lVar9 + 0x40);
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
      if (0xfd < uVar4) {
                    /* WARNING: Could not recover jumptable at 0x00010023e534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar9 + 0x38))((long)param_1 + uVar10 + 1 & ~uVar10,param_2,uVar4,lVar8);
        return;
      }
      *(char *)param_1 = (char)param_2 + '\x02';
    }
  }
  return;
}

