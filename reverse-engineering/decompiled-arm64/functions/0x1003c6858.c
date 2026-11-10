// rea decompile_all
// name: FUN_1003c6858
// address: 0x1003c6858
// body: available
// range: 0x1003c6858-0x1003c695b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003c6858(uint *param_1,uint param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  size_t sVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  
  if (param_2 < 2) {
    uVar4 = *(ulong *)(*(long *)(*(long *)(param_3 + 0x18) + -8) + 0x40);
    uVar5 = *(ulong *)(*(long *)(*(long *)(param_3 + 0x10) + -8) + 0x40);
    if (uVar4 <= uVar5) {
      uVar4 = uVar5;
    }
    lVar2 = 8;
    if (8 < uVar4 + 1) {
      lVar2 = uVar4 + 1;
    }
    *(char *)((long)param_1 + lVar2) = (char)param_2;
  }
  else {
    uVar5 = *(ulong *)(*(long *)(*(long *)(param_3 + 0x10) + -8) + 0x40);
    uVar4 = *(ulong *)(*(long *)(*(long *)(param_3 + 0x18) + -8) + 0x40);
    if (uVar4 <= uVar5) {
      uVar4 = uVar5;
    }
    sVar3 = 8;
    if (8 < uVar4 + 1) {
      sVar3 = uVar4 + 1;
    }
    param_2 = param_2 - 2;
    uVar6 = (uint)sVar3;
    if (uVar6 < 4) {
      uVar1 = param_2 & (-1 << (ulong)(uVar6 << 3 & 0x1f) ^ 0xffffffffU);
      *(char *)((long)param_1 + sVar3) = (char)(param_2 >> (ulong)(uVar6 << 3 & 0x1f)) + '\x02';
      _bzero(param_1,sVar3);
      if (uVar6 == 3) {
        *(short *)param_1 = (short)uVar1;
        *(char *)((long)param_1 + 2) = (char)(uVar1 >> 0x10);
      }
      else if (uVar6 == 2) {
        *(short *)param_1 = (short)uVar1;
      }
      else {
        *(char *)param_1 = (char)uVar1;
      }
    }
    else {
      *(undefined1 *)((long)param_1 + sVar3) = 2;
      _bzero(param_1,sVar3);
      *param_1 = param_2;
    }
  }
  return;
}

