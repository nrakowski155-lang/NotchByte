// rea decompile_all
// name: thunk_FUN_1001e05d8
// address: 0x1001e05d4
// body: available
// range: 0x1001e05d4-0x1001e05d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_1001e05d8(uint *param_1,uint param_2,long param_3)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  size_t sVar4;
  uint uVar5;
  
  if (param_2 < 2) {
    uVar2 = *(ulong *)(*(long *)(*(long *)(param_3 + 0x18) + -8) + 0x40);
    uVar3 = *(ulong *)(*(long *)(*(long *)(param_3 + 0x10) + -8) + 0x40);
    if (uVar2 <= uVar3) {
      uVar2 = uVar3;
    }
    *(char *)((long)param_1 + uVar2) = (char)param_2;
  }
  else {
    uVar2 = *(ulong *)(*(long *)(*(long *)(param_3 + 0x10) + -8) + 0x40);
    sVar4 = *(ulong *)(*(long *)(*(long *)(param_3 + 0x18) + -8) + 0x40);
    if (sVar4 <= uVar2) {
      sVar4 = uVar2;
    }
    param_2 = param_2 - 2;
    uVar5 = (uint)sVar4;
    if (uVar5 < 4) {
      uVar1 = param_2 & (-1 << (ulong)(uVar5 << 3 & 0x1f) ^ 0xffffffffU);
      *(char *)((long)param_1 + sVar4) = (char)(param_2 >> (ulong)(uVar5 << 3 & 0x1f)) + '\x02';
      _bzero(param_1,sVar4);
      if (uVar5 == 3) {
        *(short *)param_1 = (short)uVar1;
        *(char *)((long)param_1 + 2) = (char)(uVar1 >> 0x10);
      }
      else if (uVar5 == 2) {
        *(short *)param_1 = (short)uVar1;
      }
      else {
        *(char *)param_1 = (char)uVar1;
      }
    }
    else {
      *(undefined1 *)((long)param_1 + sVar4) = 2;
      _bzero(param_1,sVar4);
      *param_1 = param_2;
    }
  }
  return;
}

