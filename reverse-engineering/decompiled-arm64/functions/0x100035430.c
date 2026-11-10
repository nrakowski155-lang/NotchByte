// rea decompile_all
// name: FUN_100035430
// address: 0x100035430
// body: available
// range: 0x100035430-0x1000354fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100035430(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  undefined8 *local_60;
  undefined8 *puStack_58;
  undefined *local_50;
  undefined *puStack_48;
  undefined *local_40;
  undefined *puStack_38;
  
  if (DAT_10075fd40 != (undefined *)0x0) {
    return;
  }
  puVar1 = &DAT_10075fb68;
  FUN_100003dcc(&DAT_10075fb68);
  puVar2 = &DAT_10075fb58;
  FUN_100003dcc();
  puVar3 = &DAT_10075fc18;
  FUN_100009b40(&DAT_10075fc18,&DAT_10075fb58,
                PTR_SwiftUI__SwiftUI__ZStack<undefined>_>SwiftUI__View_100700b88);
  puStack_48 = PTR___type_metadata_for_Swift_Bool_100701758;
  puStack_38 = PTR___protocol_witness_table_for_Swift_Bool___Swift_Equatable_in_Swift_100701768;
  ppuVar4 = &local_50;
  local_50 = puVar2;
  local_40 = puVar3;
  _swift_getOpaqueTypeConformance2
            (ppuVar4,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_onChange<A_where_A1:_Swift_Equatable>(of:_A1,initial:_Swift_Bool,_:_(A1,A1)__>_())__>_some>>_1007007e8
             ,1);
  ppuVar5 = ppuVar4;
  FUN_1000354fc();
  puVar2 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  local_60 = ppuVar4;
  puStack_58 = ppuVar5;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             puVar1,&local_60);
  DAT_10075fd40 = puVar2;
  return;
}

