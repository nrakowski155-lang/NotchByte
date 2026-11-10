// rea decompile_all
// name: FUN_1002fbe9c
// address: 0x1002fbe9c
// body: available
// range: 0x1002fbe9c-0x1002fbf3f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1002fbe9c(long param_1,byte *param_2,int param_3)

{
  ulong uVar1;
  uint uVar2;
  byte *pbVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  undefined2 uVar8;
  uint uVar9;
  uint uVar10;
  
  bVar7 = false;
  uVar6 = 0;
  uVar5 = 0;
  uVar4 = 0;
  do {
    if (param_3 < 1) {
      uVar8 = 0;
    }
    else {
      uVar10 = 0;
      uVar9 = 0;
      pbVar3 = param_2;
      do {
        param_2 = pbVar3;
        if (uVar6 == 0) {
          param_2 = pbVar3 + 1;
          uVar5 = (uint)*pbVar3;
          uVar6 = 8;
        }
        uVar2 = param_3 - uVar10;
        if ((int)uVar6 <= (int)(param_3 - uVar10)) {
          uVar2 = uVar6;
        }
        uVar9 = uVar9 | ((byte)(&DAT_100667887)[(int)uVar2] & uVar5) << (ulong)(uVar10 & 0x1f) &
                        0xffff;
        uVar8 = (undefined2)uVar9;
        uVar6 = uVar6 - uVar2;
        uVar5 = uVar5 >> (ulong)(uVar2 & 0x1f) & 0xff;
        uVar10 = uVar2 + uVar10;
        pbVar3 = param_2;
      } while ((int)uVar10 < param_3);
      if (0xd00 < uVar9) {
        return bVar7;
      }
    }
    *(undefined2 *)(param_1 + uVar4 * 2) = uVar8;
    uVar1 = uVar4 + 1;
    bVar7 = 0xfe < uVar4;
    uVar4 = uVar1;
    if (uVar1 == 0x100) {
      return bVar7;
    }
  } while( true );
}

