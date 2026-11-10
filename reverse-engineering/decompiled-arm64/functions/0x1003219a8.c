// rea decompile_all
// name: FUN_1003219a8
// address: 0x1003219a8
// body: available
// range: 0x1003219a8-0x100321a47 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1003219a8(long param_1,long param_2)

{
  undefined4 uVar1;
  ulong uVar2;
  ulong uVar3;
  
  FUN_10031e31c();
  FUN_10031e31c(param_2);
  uVar3 = (*(ulong *)(param_1 + 0x68) & 0xff00ff00ff00ff00) >> 8 |
          (*(ulong *)(param_1 + 0x68) & 0xff00ff00ff00ff) << 8;
  uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
  uVar2 = uVar3 >> 0x20 | uVar3 << 0x20;
  uVar3 = (*(ulong *)(param_2 + 0x68) & 0xff00ff00ff00ff00) >> 8 |
          (*(ulong *)(param_2 + 0x68) & 0xff00ff00ff00ff) << 8;
  uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
  uVar3 = uVar3 >> 0x20 | uVar3 << 0x20;
  if (uVar2 == uVar3) {
    uVar3 = (*(ulong *)(param_1 + 0x70) & 0xff00ff00ff00ff00) >> 8 |
            (*(ulong *)(param_1 + 0x70) & 0xff00ff00ff00ff) << 8;
    uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
    uVar2 = uVar3 >> 0x20 | uVar3 << 0x20;
    uVar3 = (*(ulong *)(param_2 + 0x70) & 0xff00ff00ff00ff00) >> 8 |
            (*(ulong *)(param_2 + 0x70) & 0xff00ff00ff00ff) << 8;
    uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
    uVar3 = uVar3 >> 0x20 | uVar3 << 0x20;
    if (uVar2 == uVar3) {
      uVar3 = (*(ulong *)(param_1 + 0x78) & 0xff00ff00ff00ff00) >> 8 |
              (*(ulong *)(param_1 + 0x78) & 0xff00ff00ff00ff) << 8;
      uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
      uVar2 = uVar3 >> 0x20 | uVar3 << 0x20;
      uVar3 = (*(ulong *)(param_2 + 0x78) & 0xff00ff00ff00ff00) >> 8 |
              (*(ulong *)(param_2 + 0x78) & 0xff00ff00ff00ff) << 8;
      uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
      uVar3 = uVar3 >> 0x20 | uVar3 << 0x20;
      if (uVar2 == uVar3) {
        uVar3 = (*(ulong *)(param_1 + 0x80) & 0xff00ff00ff00ff00) >> 8 |
                (*(ulong *)(param_1 + 0x80) & 0xff00ff00ff00ff) << 8;
        uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
        uVar2 = uVar3 >> 0x20 | uVar3 << 0x20;
        uVar3 = (*(ulong *)(param_2 + 0x80) & 0xff00ff00ff00ff00) >> 8 |
                (*(ulong *)(param_2 + 0x80) & 0xff00ff00ff00ff) << 8;
        uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
        uVar3 = uVar3 >> 0x20 | uVar3 << 0x20;
        if (uVar2 == uVar3) {
          return 0;
        }
      }
    }
  }
  uVar1 = 1;
  if (uVar2 < uVar3) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

