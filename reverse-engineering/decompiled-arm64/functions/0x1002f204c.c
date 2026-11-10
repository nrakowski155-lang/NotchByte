// rea decompile_all
// name: FUN_1002f204c
// address: 0x1002f204c
// body: available
// range: 0x1002f204c-0x1002f2133 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_1002f204c(ulong *param_1,ulong param_2,ulong *param_3)

{
  uint uVar1;
  ulong *puVar2;
  ulong *puVar3;
  long lVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  
  puVar3 = param_3 + 10;
  uVar1 = (uint)param_3[0x1a];
  uVar5 = (ulong)uVar1;
  *(undefined1 *)((long)puVar3 + uVar5) = 0x80;
  lVar4 = uVar5 + 1;
  if (uVar1 < 0x70) {
    if (lVar4 == 0x70) goto LAB_1002f20cc;
  }
  else {
    if (uVar1 != 0x7f) {
      _bzero((void *)((long)puVar3 + lVar4),0x7f - uVar5);
    }
    FUN_1002f51c0(param_3,puVar3,1);
    lVar4 = 0;
  }
  _bzero((void *)((long)puVar3 + lVar4),0x70 - lVar4);
LAB_1002f20cc:
  auVar6 = NEON_rev64(*(undefined1 (*) [16])(param_3 + 8),1);
  auVar6 = NEON_ext(auVar6,auVar6,8,1);
  param_3[0x19] = auVar6._8_8_;
  param_3[0x18] = auVar6._0_8_;
  puVar2 = param_3;
  FUN_1002f51c0(param_3,puVar3,1);
  if (param_1 == (ulong *)0x0) {
    puVar3 = (ulong *)0x0;
  }
  else {
    if ((param_2 & 7) != 0) {
      FUN_10032f088();
      FUN_1002f51c0();
      return puVar2;
    }
    if (param_2 != 0) {
      param_2 = param_2 >> 3;
      do {
        uVar5 = (*param_3 & 0xff00ff00ff00ff00) >> 8 | (*param_3 & 0xff00ff00ff00ff) << 8;
        uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
        *param_1 = uVar5 >> 0x20 | uVar5 << 0x20;
        param_2 = param_2 - 1;
        param_3 = param_3 + 1;
        param_1 = param_1 + 1;
      } while (param_2 != 0);
    }
    puVar3 = (ulong *)0x1;
  }
  return puVar3;
}

