if (runTime.writeTime())
    {
         Info << "Writing selected fields at time " << runTime.timeName() << endl;


        mesh.write();

        // Get the time directory path
        fileName timeDir(runTime.path()/runTime.timeName());

        // List of fields to delete
        wordList deleteFields;
        deleteFields.append("alpha.water_0");
        deleteFields.append("alphaPhi0.water");
        deleteFields.append("ddt0(alpha.water)"); 
        deleteFields.append("ddt0(rho,U)"); 
        deleteFields.append("ddtCorrDdt0(U)"); 
        deleteFields.append("ddtCorrDdt0(Uf)"); 
        deleteFields.append("meshPhi"); 
        deleteFields.append("meshPhiCN_0"); 
        deleteFields.append("nu1"); 
        deleteFields.append("nu2"); 
        deleteFields.append("phi"); 
        deleteFields.append("rAU"); 
        deleteFields.append("U_0"); 
        deleteFields.append("Uf"); 
        deleteFields.append("Uf_0"); 
        deleteFields.append("V0"); 
	deleteFields.append("p"); 


        // Delete unwanted fields
        forAll(deleteFields, i)
        {
            fileName fieldFile = timeDir/deleteFields[i];
            if (isFile(fieldFile))
            {
                rm(fieldFile);
            }
        }
    }
