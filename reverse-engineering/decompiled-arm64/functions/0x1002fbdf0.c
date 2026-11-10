// rea decompile_all
// name: FUN_1002fbdf0
// address: 0x1002fbdf0
// body: available
// range: 0x1002fbdf0-0x1002fbe9b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002fbdf0(byte *param_1,long param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  lVar4 = 0;
  uVar5 = 0;
  uVar6 = 0;
  do {
    if (0 < param_3) {
      iVar7 = 0;
      uVar8 = (uint)*(ushort *)(param_2 + lVar4 * 2);
      pbVar3 = param_1;
      do {
        uVar1 = param_3 - iVar7;
        uVar9 = 8 - uVar5;
        if ((int)uVar1 < (int)uVar9) {
          uVar6 = uVar6 | (uVar8 & (byte)(&DAT_100667887)[(int)uVar1]) << (ulong)(uVar5 & 0x1f);
          uVar5 = uVar1 + uVar5;
          param_1 = pbVar3;
          uVar9 = uVar1;
        }
        else {
          iVar2 = 7 - uVar5;
          uVar1 = uVar5 & 0x1f;
          uVar5 = 0;
          param_1 = pbVar3 + 1;
          *pbVar3 = (byte)uVar6 | (byte)((uVar8 & (byte)(&DAT_100667888)[iVar2]) << (ulong)uVar1);
          uVar6 = 0;
        }
        uVar8 = uVar8 >> (ulong)(uVar9 & 0x1f) & 0xffff;
        iVar7 = uVar9 + iVar7;
        pbVar3 = param_1;
      } while (iVar7 < param_3);
    }
    lVar4 = lVar4 + 1;
  } while (lVar4 != 0x100);
  if (0 < (int)uVar5) {
    *param_1 = (byte)uVar6;
  }
  return;
}

