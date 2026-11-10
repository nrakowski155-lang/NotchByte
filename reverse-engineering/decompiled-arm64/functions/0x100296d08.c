// rea decompile_all
// name: FUN_100296d08
// address: 0x100296d08
// body: available
// range: 0x100296d08-0x100296e13 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100296d08(uint *param_1,uint param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  
  uVar7 = param_2 + 7;
  if (-1 < (int)param_2) {
    uVar7 = param_2;
  }
  bVar4 = (byte)(1 << (ulong)((param_2 ^ 0xffffffff) & 7));
  bVar3 = 0;
  if (param_3 != 0) {
    bVar3 = bVar4;
  }
  if (param_1 == (uint *)0x0) {
    return 0;
  }
  iVar2 = (int)uVar7 >> 3;
  *(ulong *)(param_1 + 4) = *(ulong *)(param_1 + 4) & 0xfffffffffffffff0;
  if (((int)*param_1 <= iVar2) || (lVar8 = *(long *)(param_1 + 2), lVar8 == 0)) {
    if (param_3 == 0) {
      return 1;
    }
    uVar7 = iVar2 + 1;
    lVar6 = *(long *)(param_1 + 2);
    lVar8 = (long)(int)uVar7;
    if (lVar6 == 0) {
      FUN_1002fc430();
    }
    else {
      FUN_1002fc56c();
      lVar8 = lVar6;
    }
    if (lVar8 == 0) {
      return 0;
    }
    uVar5 = uVar7 - *param_1;
    if (0 < (int)uVar5) {
      _bzero((void *)(lVar8 + (int)*param_1),(ulong)uVar5);
    }
    *(long *)(param_1 + 2) = lVar8;
    *param_1 = uVar7;
  }
  *(byte *)(lVar8 + iVar2) = *(byte *)(lVar8 + iVar2) & ~bVar4 | bVar3;
  if (0 < (int)*param_1) {
    uVar7 = *param_1;
    do {
      if (*(char *)(*(long *)(param_1 + 2) + -1 + (ulong)uVar7) != '\0') {
        return 1;
      }
      uVar5 = uVar7 - 1;
      *param_1 = uVar5;
      bVar1 = 0 < (int)uVar7;
      uVar7 = uVar5;
    } while (uVar5 != 0 && bVar1);
  }
  return 1;
}

