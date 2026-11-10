// rea decompile_all
// name: FUN_10029e5b0
// address: 0x10029e5b0
// body: available
// range: 0x10029e5b0-0x10029e6e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_10029e5b0(byte *param_1,long param_2,char *param_3,ulong param_4)

{
  undefined1 auVar1 [16];
  long lVar2;
  ulong uVar3;
  char *pcVar4;
  ulong uVar5;
  byte *pbVar6;
  ulong uVar7;
  ulong local_28;
  
  if (param_4 != 0) {
    param_1 = (byte *)(param_3 + param_4);
    pcVar4 = param_3;
    uVar5 = param_4;
    do {
      if ((*pcVar4 != '\t') && (*pcVar4 != ' ')) {
        pbVar6 = (byte *)(param_3 + (param_4 - 1));
        do {
          param_1 = pbVar6 + -1;
          if (0x20 < *pbVar6 || (1L << ((ulong)*pbVar6 & 0x3f) & 0x100002600U) == 0)
          goto LAB_10029e6ac;
          uVar5 = uVar5 - 1;
          pbVar6 = param_1;
        } while (uVar5 != 0);
        break;
      }
      pcVar4 = pcVar4 + 1;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  uVar5 = 0;
  local_28 = 0;
  while( true ) {
    lVar2 = param_2;
    FUN_10029e4e0(param_1,param_2,&local_28,local_28);
    if ((int)lVar2 == 0) {
      return 0xffffffff;
    }
    uVar3 = local_28;
    uVar7 = local_28;
    if (0x5555555555555555 < local_28 * -0x5555555555555555) {
      do {
        uVar3 = uVar7 + 1;
        *(undefined1 *)(param_2 + uVar7) = 0;
        auVar1._8_8_ = 0;
        auVar1._0_8_ = uVar3;
        uVar7 = uVar3;
      } while ((SUB168(auVar1 * ZEXT816(0xaaaaaaaaaaaaaaab),8) & 0xfffffffffffffffe) + uVar3 / 3 !=
               uVar3);
    }
    if (uVar3 >> 0x1f == 0) break;
    FUN_10032ba60();
LAB_10029e6ac:
    if ((uVar5 & 3) != 0) {
      return 0xffffffff;
    }
    local_28 = (uVar5 >> 1) + (uVar5 >> 2);
    param_1 = (byte *)0xaaaaaaa8;
    if (0xaaaaaaa8 < uVar5) {
      return 0xffffffff;
    }
  }
  return uVar3;
}

