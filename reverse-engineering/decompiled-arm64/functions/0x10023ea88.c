// rea decompile_all
// name: FUN_10023ea88
// address: 0x10023ea88
// body: available
// range: 0x10023ea88-0x10023ec97 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10023ea88(uint *param_1,undefined8 param_2,uint param_3,long param_4)

{
  size_t sVar1;
  uint uVar2;
  uint uVar3;
  undefined2 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_4 + 0x18),*(undefined8 *)(param_4 + 0x10),0x10068b040,
             &TargetProtocolRequirement_10068b068);
  lVar6 = *(long *)(lVar5 + -8);
  uVar3 = *(uint *)(lVar6 + 0x54);
  uVar2 = uVar3;
  if (uVar3 < 0xfe) {
    uVar2 = 0xfd;
  }
  uVar7 = (ulong)*(byte *)(lVar6 + 0x50);
  sVar1 = (uVar7 + 1 & (uVar7 ^ 0xffffffffffffffff)) + *(long *)(lVar6 + 0x40);
  uVar9 = (uint)sVar1;
  if (param_3 < uVar2 || param_3 - uVar2 == 0) {
    uVar12 = 0;
  }
  else if (uVar9 < 4) {
    uVar10 = ((param_3 - uVar2) + ~(-1 << (ulong)(uVar9 << 3 & 0x1f)) >> (ulong)(uVar9 << 3 & 0x1f))
             + 1;
    if (uVar10 >> 0x10 == 0) {
      uVar8 = 1;
      if (0xff < uVar10) {
        uVar8 = 2;
      }
      uVar12 = 0;
      if (1 < uVar10) {
        uVar12 = uVar8;
      }
    }
    else {
      uVar12 = 4;
    }
  }
  else {
    uVar12 = 1;
  }
  uVar10 = (uint)param_2;
  if (uVar2 < uVar10) {
    uVar10 = ~uVar2 + uVar10;
    if (uVar9 < 4) {
      iVar11 = (uVar10 >> (ulong)(uVar9 << 3 & 0x1f)) + 1;
      if (uVar9 != 0) {
        uVar2 = uVar10 & (-1 << (ulong)(uVar9 << 3 & 0x1f) ^ 0xffffffffU);
        _bzero(param_1,sVar1);
        uVar4 = (undefined2)uVar2;
        if (uVar9 == 3) {
          *(undefined2 *)param_1 = uVar4;
          *(char *)((long)param_1 + 2) = (char)(uVar2 >> 0x10);
        }
        else if (uVar9 == 2) {
          *(undefined2 *)param_1 = uVar4;
        }
        else {
          *(char *)param_1 = (char)uVar10;
        }
      }
    }
    else {
      _bzero(param_1,sVar1);
      *param_1 = uVar10;
      iVar11 = 1;
    }
    if (uVar12 < 2) {
      if (uVar12 != 0) {
        *(char *)((long)param_1 + sVar1) = (char)iVar11;
      }
    }
    else if (uVar12 == 2) {
      *(short *)((long)param_1 + sVar1) = (short)iVar11;
    }
    else {
      *(int *)((long)param_1 + sVar1) = iVar11;
    }
  }
  else {
    if (uVar12 < 2) {
      if (uVar12 != 0) {
        *(undefined1 *)((long)param_1 + sVar1) = 0;
      }
    }
    else if (uVar12 == 2) {
      *(undefined2 *)((long)param_1 + sVar1) = 0;
    }
    else {
      *(undefined4 *)((long)param_1 + sVar1) = 0;
    }
    if (uVar10 != 0) {
      if (0xfd < uVar3) {
                    /* WARNING: Could not recover jumptable at 0x00010023ec2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar6 + 0x38))((long)param_1 + uVar7 + 1 & ~uVar7,param_2,uVar3,lVar5);
        return;
      }
      *(char *)param_1 = (char)param_2 + '\x02';
    }
  }
  return;
}

