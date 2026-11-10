// rea decompile_all
// name: FUN_100123028
// address: 0x100123028
// body: available
// range: 0x100123028-0x1001230cb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_100123028(double *param_1,double *param_2,Color param_3)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  bVar3 = false;
  if ((*param_1 == *param_2) && (bVar3 = false, !NAN(param_1[1]) && !NAN(param_2[1]))) {
    bVar3 = param_1[1] == param_2[1];
  }
  bVar4 = false;
  if ((bVar3) && (bVar4 = false, !NAN(param_1[2]) && !NAN(param_2[2]))) {
    bVar4 = param_1[2] == param_2[2];
  }
  if (!bVar4) {
    return 0;
  }
  bVar1 = *(byte *)(param_2 + 7);
  dVar6 = param_2[5];
  dVar5 = param_2[6];
  dVar7 = param_2[4];
  bVar2 = *(byte *)(param_1 + 7);
  dVar9 = param_1[5];
  dVar8 = param_1[6];
  dVar10 = param_1[4];
  bVar3 = SwiftUI::Color::___infix((undefined *)param_1[3],(undefined *)param_2[3],param_3);
  return (dVar8 == dVar5 && (dVar9 == dVar6 && (bVar3 && dVar10 == dVar7))) & (bVar1 ^ bVar2 ^ 1);
}

