// rea decompile_all
// name: FUN_100299f5c
// address: 0x100299f5c
// body: available
// range: 0x100299f5c-0x10029a057 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100299f5c(undefined8 *param_1,int param_2,uint param_3,uint param_4,byte param_5)

{
  long lVar1;
  byte bVar2;
  bool bVar3;
  byte *pbVar4;
  byte *pbVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  
  pbVar4 = (byte *)*param_1;
  bVar2 = param_5 & 0xc0 | (param_2 != 0) << 5;
  if ((int)param_4 < 0x1f) {
    *pbVar4 = bVar2 | (byte)param_4 & 0x1f;
  }
  else {
    *pbVar4 = bVar2 | 0x1f;
    lVar6 = -1;
    uVar7 = param_4;
    do {
      pbVar4 = pbVar4 + 1;
      lVar6 = lVar6 + 1;
      bVar3 = 0x7f < uVar7;
      uVar7 = uVar7 >> 7;
    } while (bVar3);
    lVar8 = 0;
    do {
      pbVar4[lVar8] = (byte)param_4 & 0x7f | ((int)lVar8 != 0) << 7;
      param_4 = param_4 >> 7;
      lVar1 = lVar6 + lVar8;
      lVar8 = lVar8 + -1;
    } while (0 < lVar1);
  }
  pbVar5 = pbVar4 + 1;
  if (param_2 == 2) {
    pbVar4 = pbVar4 + 2;
    *pbVar5 = 0x80;
  }
  else if ((int)param_3 < 0x80) {
    pbVar4 = pbVar4 + 2;
    *pbVar5 = (byte)param_3;
  }
  else {
    lVar6 = 1;
    uVar7 = param_3;
    do {
      lVar6 = lVar6 + 1;
      bVar3 = 0xff < uVar7;
      uVar7 = uVar7 >> 8;
    } while (bVar3);
    *pbVar5 = (char)lVar6 - 1U | 0x80;
    lVar8 = lVar6;
    do {
      pbVar4[(ulong)((int)lVar8 - 2) + 2] = (byte)param_3;
      param_3 = param_3 >> 8;
      lVar8 = lVar8 + -1;
    } while (1 < lVar8);
    pbVar4 = pbVar5 + lVar6;
  }
  *param_1 = pbVar4;
  return;
}

