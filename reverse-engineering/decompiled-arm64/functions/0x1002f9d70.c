// rea decompile_all
// name: FUN_1002f9d70
// address: 0x1002f9d70
// body: available
// range: 0x1002f9d70-0x1002f9e13 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002f9d70(long *param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  ulong local_58 [8];
  undefined1 auStack_18 [8];
  undefined1 local_10 [16];
  
  lVar1 = 0;
  do {
    lVar3 = 0;
    uVar4 = *(ulong *)(param_2 + lVar1 * 8);
    do {
      uVar5 = (ulong)(uint)(1 << (ulong)((uint)lVar3 & 0x1f));
      uVar4 = uVar4 >> (uVar5 & 0x3f) & (&DAT_100667458)[lVar3] |
              ((&DAT_100667458)[lVar3] & uVar4) << (uVar5 & 0x3f);
      lVar3 = lVar3 + 1;
    } while (lVar3 != 6);
    local_58[lVar1] = uVar4;
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0xb);
  lVar1 = 0;
  plVar2 = param_1;
  do {
    auVar6 = NEON_ext(*(undefined1 (*) [16])(local_10 + lVar1),
                      *(undefined1 (*) [16])(local_10 + lVar1),8,1);
    auVar7 = NEON_ext(*(undefined1 (*) [16])(auStack_18 + lVar1),
                      *(undefined1 (*) [16])(auStack_18 + lVar1),8,1);
    plVar2[1] = (auVar7._8_8_ << 0x3c) + (auVar6._8_8_ >> 4);
    *plVar2 = (auVar7._0_8_ << 0x3c) + (auVar6._0_8_ >> 4);
    lVar1 = lVar1 + -0x10;
    plVar2 = plVar2 + 2;
  } while (lVar1 != -0x50);
  param_1[10] = local_58[0] >> 4;
  return;
}

