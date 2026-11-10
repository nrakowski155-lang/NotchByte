// rea decompile_all
// name: FUN_1002b1f84
// address: 0x1002b1f84
// body: available
// range: 0x1002b1f84-0x1002b2067 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002b1f84(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  
  uVar4 = 0;
  do {
    *(byte *)(param_1 + uVar4) = *(byte *)(param_2 + (uVar4 >> 3 & 0x1fffffff)) >> (uVar4 & 7) & 1;
    uVar4 = uVar4 + 1;
  } while (uVar4 != 0x100);
  uVar4 = 0;
  lVar1 = param_1 + 1;
  lVar5 = 1;
  do {
    if ((*(char *)(param_1 + uVar4) != '\0') && (uVar4 < 0xff)) {
      uVar7 = 1;
      uVar6 = uVar4;
      lVar8 = lVar5;
      do {
        if (*(char *)(param_1 + lVar8) != 0) {
          iVar3 = (int)*(char *)(param_1 + lVar8) << (ulong)((uint)uVar7 & 0x1f);
          iVar2 = iVar3 + *(char *)(param_1 + uVar4);
          if (iVar2 < 0x10) {
            *(char *)(param_1 + uVar4) = (char)iVar2;
            *(undefined1 *)(param_1 + lVar8) = 0;
          }
          else {
            iVar3 = *(char *)(param_1 + uVar4) - iVar3;
            if (iVar3 < -0xf) break;
            *(char *)(param_1 + uVar4) = (char)iVar3;
            uVar9 = uVar6;
            do {
              if (*(char *)(lVar1 + uVar9) == '\0') {
                *(undefined1 *)(lVar1 + uVar9) = 1;
                break;
              }
              *(undefined1 *)(lVar1 + uVar9) = 0;
              uVar9 = uVar9 + 1;
            } while (uVar9 < 0xff);
          }
        }
        if (5 < uVar7) break;
        uVar7 = uVar7 + 1;
        lVar8 = lVar8 + 1;
        uVar6 = uVar6 + 1;
      } while (uVar7 + uVar4 < 0x100);
    }
    uVar4 = uVar4 + 1;
    lVar5 = lVar5 + 1;
    if (uVar4 == 0x100) {
      return;
    }
  } while( true );
}

