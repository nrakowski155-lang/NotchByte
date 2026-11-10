// rea decompile_all
// name: FUN_1004a3f4c
// address: 0x1004a3f4c
// body: available
// range: 0x1004a3f4c-0x1004a401b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004a3f4c(long param_1)

{
  undefined8 uVar1;
  undefined *puVar2;
  ModifiedContent MVar3;
  ModifiedContent MVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *local_60;
  undefined *puStack_58;
  undefined8 local_50;
  undefined *puStack_48;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  FUN_1001d5f9c(&DAT_10077a148);
  MVar3 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  FUN_1001d5f9c(&DAT_10077a258);
  MVar4 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  puVar5 = &DAT_10077a150;
  FUN_1004a401c(&DAT_10077a150,&DAT_10077a148);
  puVar2 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  puVar6 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  local_50 = uVar1;
  puStack_48 = puVar5;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             MVar3.unknown,&local_50);
  puVar5 = &DAT_10077a260;
  FUN_1004a401c(&DAT_10077a260,&DAT_10077a258);
  local_60 = puVar6;
  puStack_58 = puVar5;
  _swift_getWitnessTable(puVar2,MVar4.unknown,&local_60);
  return;
}

